#ifndef PLAYERCNOTROLLER_HPP
#define PLAYERCNOTROLLER_HPP

class Player;

class PlayerController{
public:
    PlayerController() = default;
    ~PlayerController() = default;

    void Update(Player& player);

    float Getdt();
};


#endif
