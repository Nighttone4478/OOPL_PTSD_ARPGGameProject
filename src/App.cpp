#include "App.hpp"

#include <iostream>
#include <Characters/Player.hpp>

#include "Util/Image.hpp"
#include "Util/Input.hpp"
#include "Util/Keycode.hpp"
#include "Util/Logger.hpp"
#include "Util/Time.hpp"
#include "Characters/Character.hpp"
#include "Controllers/PlayerController.hpp"

void App::Start() {
    LOG_TRACE("Start");
    std::cout << "Game Start" << std::endl;
    m_CurrentState = State::UPDATE;

    //載入Player圖片
    std::shared_ptr<Util::Image> image = std::make_shared<Util::Image>(
    RESOURCE_DIR "/Images/Characters/player.png"
    );

    m_Player = std::make_shared<Player>(image , 1.0f , 200.0f);

    //將Player加入繪製管理清單
    m_Renderer.AddChild(m_Player);
}

void App::Update() {
    
    m_Renderer.Update();

    PlayerController m_playercontroller;
    m_playercontroller.Update(*m_Player);


    if (Util::Input::IsKeyUp(Util::Keycode::ESCAPE) ||
        Util::Input::IfExit()) {
        m_CurrentState = State::END;
    }
}

void App::End() { // NOLINT(this method will mutate members in the future)
    LOG_TRACE("End");
}
