#ifndef PLAYERCONTROLLER_HPP
#define PLAYERCONTROLLER_HPP

class Player;

class PlayerController{
public:
    PlayerController() = default;
    ~PlayerController() = default;

    void Update(Player& player);

    float Getdt();
};


#endif
