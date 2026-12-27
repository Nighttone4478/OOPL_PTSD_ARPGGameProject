//
// Created by user on 2026/12/27.
//

#ifndef ENEMY_HPP
#define ENEMY_HPP
#include "Character.hpp"

class Enemy : public Character {
    Enemy(const std::shared_ptr<Util::Image> &imagePath,float zindex= 1.0f,float speed=150.0f);




};


#endif
