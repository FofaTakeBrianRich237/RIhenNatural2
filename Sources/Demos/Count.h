#pragma once
#include "Core/Application.h"
#include "Core/Math/Random.h"
#include "Core/Math/Vector2.h"
#include "Graphics/Color.h"
#include <vector>

namespace nkentseu 
{
    class Count : public Application
    {
        public:
            Count(const ApplicationProperties& props);
            math::Vector2 poistion;
            float gravity = 9.81f;
            float r = 100.0f;
            float friction = 20.0f;
        
        public:
            void Draw() override;
            void Update(float deltatime) override;
            void Setup() override;
    };
};
