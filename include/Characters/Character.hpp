#ifndef CHARACTER_HPP
#define CHARACTER_HPP

#include "Util/GameObject.hpp"
#include "Util/Image.hpp"
#include  "Util/Animation.hpp"



enum class FacingDirection {
    Down,
    DownLeft,
    Left,
    UpLeft,
    Up,
    UpRight,
    Right,
    DownRight
};

enum class AnimationState {
    Idle,
    Walk
};


const std::string directions[3][3] = {
    {"1", "0", "7"},
    {"2",  "0",  "6"},
{"3", "4", "5"},
};

class Character : public Util::GameObject {
public:
    FacingDirection m_facingDirection;
    AnimationState m_animationState;
    FacingDirection m_lastFacingDirection;
    std::vector<std::string> paths;
    std::shared_ptr<Util::Animation> animation;


    void Move(glm::vec2 direction, float dt);
    void MoveAnimation(glm::vec2 direction);

    Character(const std::shared_ptr<Util::Image> &imagePath,float zindex ,float speed);
    float GetSpeed() const;
protected:
private:
    float m_Speed;
};

#endif

