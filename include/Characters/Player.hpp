#ifndef PLAYER_HPP
#define PLAYER_HPP
#include "Character.hpp"

class Player : public Character {
public:

    Player(std::shared_ptr<Util::Image> imagePath,float zindex ,float speed);
protected:
private:


};

#endif

