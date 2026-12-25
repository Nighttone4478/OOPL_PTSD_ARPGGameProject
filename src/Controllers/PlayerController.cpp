#include "Controllers/PlayerController.hpp"

#include "Characters/Player.hpp"
#include "Util/Time.hpp"
#include "Util/Input.hpp"


float PlayerController::Getdt() {
    return Util::Time::GetDeltaTimeMs() / 1000.0f;
}


void PlayerController::Update(Player &player) {
    glm::vec2 direction{0.0f,0.0f};
    auto speed = player.GetSpeed();

    auto dt = Getdt();

    if (Util::Input::IsKeyPressed(Util::Keycode::W)) {
        direction.y += 1.0f;
    }

    if (Util::Input::IsKeyPressed(Util::Keycode::A)) {
        direction.x -= 1.0f;
    }

    if (Util::Input::IsKeyPressed(Util::Keycode::S)) {
        direction.y -= 1.0f;
    }

    if (Util::Input::IsKeyPressed(Util::Keycode::D)) {
        direction.x += 1.0f;
    }

    player.m_Transform.translation += speed * direction * dt;


}
