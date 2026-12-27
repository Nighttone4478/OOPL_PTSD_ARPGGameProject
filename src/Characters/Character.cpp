#include "Characters/Character.hpp"
#include "Util/Image.hpp"
#include <glm/geometric.hpp>
#include <memory>

#include "Util/Animation.hpp"

Character::Character(const std::shared_ptr<Util::Image> &imagePath, float zindex, float speed)
    : GameObject(imagePath,zindex){
    m_Speed = speed;
    m_facingDirection = FacingDirection::Down;
    m_lastFacingDirection = FacingDirection::Down;
    m_animationState = AnimationState::Idle;

}


void Character::MoveAnimation(glm::vec2 direction) {

    auto facing = directions[static_cast<int>(direction.y) + 1][static_cast<int>(direction.x) + 1];


    m_facingDirection = FacingDirection((static_cast<int>(direction.y) + 1 ) * 2  + static_cast<int>(direction.x) + 1);

    if (!animation || m_facingDirection != m_lastFacingDirection){
        paths.clear();
        for (int i = 0 ; i < 11 ; i ++) {
            std::string frame = (i < 10 ? "0" : "") + std::to_string(i);
            std::string path = RESOURCE_DIR "/Images/Characters/Knight/walk/"+ facing +"/" + frame + ".png";
            paths.push_back(path);
        }
        animation = std::make_shared<Util::Animation>(paths, true, 100, true, 0);
        this->SetDrawable(animation);
    }


    if (m_animationState == AnimationState::Idle) {
        animation->Pause();
        animation->SetCurrentFrame(0);
    }else {
        animation->Play();
    }

    m_lastFacingDirection = m_facingDirection;
}

void Character::Move(glm::vec2 direction, float dt) {


    if (glm::length(direction) > 0 ) {
        direction = glm::normalize(direction);
        m_animationState = AnimationState::Walk;
    }else {
        m_animationState = AnimationState::Idle;
    }


    this->m_Transform.translation += direction * m_Speed * dt;
}


float Character::GetSpeed() const{
    return m_Speed;
}
