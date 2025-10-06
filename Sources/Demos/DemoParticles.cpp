#include "DemoParticles.h"
#include "Core/Log.h"

#include <fstream>
#include <sstream>
#include <algorithm>
#include <chrono>

namespace nkentseu
{
    DemoRandomWalk::DemoRandomWalk(const ApplicationProperties& props)
    : Application(props) {}
    void DemoRandomWalk::Setup() {
    position = math::Vector2(GetWindowWidth() / 2.0f, GetWindowHeight() /
    2.0f);Background(graphics::Color::White);
    }
    void DemoRandomWalk::Update(float deltaTime) {
    // La logique de mise à jour sera dans Draw pour cet exemple simple
    }
    void DemoRandomWalk::Draw() {
    // Dessiner le marcheur
    Fill(graphics::Color::Black);
    NoStroke();
    

    // random walk in 8 directions
    // auto lambda1 = [this] () 
    // {
    //     int choice = math::Random::Range(0, 7);
    //     if (choice == 0)
    //     {
    //         position.x++;
    //     }
    //     else if (choice == 1)
    //     {
    //         position.x--;
    //     }
    //     else if (choice == 2)
    //     {   
    //     position.y++;
    //     }
    //     else if (choice == 3)
    //     {
    //         position.y--;
    //     }
    //     else if (choice == 4)
    //     {
    //         position.y--;
    //         position.x--;
    //     }
    //     else if (choice == 5)
    //     {
    //         position.y++;
    //         position.x++;
    //     }
    //     else if (choice == 6)
    //     {
    //         position.y--;
    //         position.x++;
    //     }   
    //     else 
    //     {
    //         position.y++;
    //         position.x--;
    //     } 
    // };
    // //------------------------------

    // //Move towards mouse
    // auto lambda2 = [this] () 
    // {
    //     math::Vector2 MousePosition = events::Mouse::GetPosition();
    //     if(MousePosition.x > position.x) position.x++;
    //     else if(MousePosition.x < position.x) position.x--;
    //     if(MousePosition.y > position.y) position.y++;
    //     else if(MousePosition.y < position.y) position.y--;
    // };

    // int choice = math::Random::Value();
    // if(choice < 0.3f) lambda2();
    // else lambda1();
    float width =  60.0f;
    float length = 20.0f;

    float val = math::Random::Gaussian(0.0f, 2.0f);
    
    frequencies[int(val*10)]++;

    for (int i = 0; i < 21; i++)
    {
        if(frequencies[i] != 0)
        {
            Rect({i*width, float(GetWindowHeight()) - (frequencies[i]*length)}, {width,length});
        }
    }

    position.x = std::max(0.0f, std::min(position.x,
    (float)GetWindowWidth()));
    position.y = std::max(0.0f, std::min(position.y,
    (float)GetWindowHeight()));
    }
}
// Fonction de création
nkentseu::Application* CreateRandomWalkDemo(const nkentseu::ApplicationProperties& props) { return new nkentseu::DemoRandomWalk(props); }