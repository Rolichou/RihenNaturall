#pragma once
#include "Core/Application.h"

namespace nkentseu{
    class count : public Application {
    public :
        count(const ApplicationProperties& props);

        void Setup() override;           
        void Update(float deltaTime) override; 
        void Draw() override;
    
        float gravity = 9.81f;
        float r = 100.0f;
        math::Vector2 position;
        float friction = 20.0;
    };
}