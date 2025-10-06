#pragma once
#include "Core/Application.h"
#include "Core/Math/Vector2.h"
#include "Graphics/Color.h"
#include "Core/Events/Mouse.h"
#include <vector>
// #include <random>
#include "Core/Math/Random.h"
#include <string>

namespace nkentseu 
{
    class DemoRandomWalk : public Application 
    {
    private:
        math::Vector2 position;
        int frequencies[21] =  {0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0};
    public:
        DemoRandomWalk(const ApplicationProperties& props);
    protected:
        void Setup() override;
        void Update(float deltaTime) override;
        void Draw() override;
    };
}