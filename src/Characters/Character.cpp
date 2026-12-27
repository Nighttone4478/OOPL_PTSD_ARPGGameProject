#include "Characters/Character.hpp"
#include "Util/Image.hpp"
#include <glm/geometric.hpp>
#include <memory>

Character::Character(const std::shared_ptr<Util::Image> &imagePath, float zindex, float speed)
    : GameObject(imagePath,zindex){
    m_Speed = speed;
}


void Character::Move(glm::vec2 direction, float dt) {
    if (glm::length(direction) > 0 ) {
        direction = glm::normalize(direction);
    }
    this->m_Transform.translation += direction * m_Speed * dt;
}


const float Character::GetSpeed() {
    return m_Speed;
}
