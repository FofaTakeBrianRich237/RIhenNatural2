#include "Count.h"

namespace nkentseu 
{
    Count::Count(const ApplicationProperties& props) : Application(props) {}

    void Count::Draw() 
    {
        Background(graphics::Color::White);
        Fill(graphics::Color::Blue);
        // Stroke(graphics::Color::Green);
        Circle(this->poistion,r);
    }

    void Count::Update(float deltatime) 
    {
        this->poistion.y += (gravity * 50 * deltatime);
        if(this->poistion.y >= GetWindowHeight() - r)
        {
            this->poistion.y -= friction * 50 * deltatime;
        }
    }

    void Count::Setup()
    {
        this->poistion.x = 100.0f;
        this->poistion.y = GetWindowHeight()/2;
    }
};
//````````````````````````````````````