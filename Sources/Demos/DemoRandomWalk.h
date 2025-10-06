#pragma once
#include "Core/Application.h"
#include "Core/Math/Random.h"
#include "Core/Math/Vector2.h"

namespace nkentseu{
    class DemoRandomWalk : public Application{
        private : 
        
            math::Vector2 position;
            math::Vector2 mousePosition ;//pour la souris
            std :: vector<int> histogram ;// pour le stockage des frequences
            int totalSteps;

        public : 

            DemoRandomWalk(const ApplicationProperties& props);

        protected :

            void Setup() override;
            void Update(float deltatime) override;
            void Draw() override;
    };
}