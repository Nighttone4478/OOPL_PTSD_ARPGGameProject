#ifndef CHARACTER_HPP
#define CHARACTER_HPP

#include "Util/GameObject.hpp"
#include "Util/Image.hpp"


class Character : public Util::GameObject {
public:
    void Move(glm::vec2 direction, float dt);
    Character(const std::shared_ptr<Util::Image> &imagePath,float zindex ,float speed);
    float GetSpeed() const;
protected:
private:
    float m_Speed;
};

#endif

