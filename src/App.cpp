#include "App.hpp"

#include <iostream>
#include "Util/Image.hpp"
#include "Util/Input.hpp"
#include "Util/Keycode.hpp"
#include "Util/Logger.hpp"
#include "Util/Time.hpp"

void App::Start() {
    LOG_TRACE("Start");
    std::cout << "Game Start" << std::endl;
    m_CurrentState = State::UPDATE;

    //載入Player圖片
    auto image = std::make_shared<Util::Image>(
    RESOURCE_DIR "/Images/Characters/player.png"
    );
    m_Player = std::make_shared<Util::GameObject>(image, 1.0f);

    //將Player加入繪製管理清單
    m_Renderer.AddChild(m_Player);
}

void App::Update() {
    
    m_Renderer.Update();



    float move_speed = 200.0f;
    if (Util::Input::IsKeyPressed(Util::Keycode::W)) {
        auto dt = Util::Time::GetDeltaTimeMs() / 1000.0f;

        m_Player->m_Transform.translation.y += move_speed * dt;
    }
    if (Util::Input::IsKeyPressed(Util::Keycode::A)) {
        auto dt = Util::Time::GetDeltaTimeMs() / 1000.0f;

        m_Player->m_Transform.translation.x -= move_speed * dt;
    }
    if (Util::Input::IsKeyPressed(Util::Keycode::S)) {
        auto dt = Util::Time::GetDeltaTimeMs() / 1000.0f;

        m_Player->m_Transform.translation.y -= move_speed * dt;
    }
    if (Util::Input::IsKeyPressed(Util::Keycode::D)) {
        auto dt = Util::Time::GetDeltaTimeMs() / 1000.0f;

        m_Player->m_Transform.translation.x += move_speed * dt;
    }
    
    /*
     * Do not touch the code below as they serve the purpose for
     * closing the window.
     */
    if (Util::Input::IsKeyUp(Util::Keycode::ESCAPE) ||
        Util::Input::IfExit()) {
        m_CurrentState = State::END;
    }
}

void App::End() { // NOLINT(this method will mutate members in the future)
    LOG_TRACE("End");
}
