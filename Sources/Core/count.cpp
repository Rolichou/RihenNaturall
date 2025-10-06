#include "count.h"
#include <iostream>
#include <chrono>

namespace nkentseu{
    count::count(const ApplicationProperties& props) : Application(props){

    }
    
    void count::Setup(){
        position.x = 100;
        position.y = GetWindowHeight() / 2;

    }
    void count::Draw(){
        Background(graphics::Color::Black);
        Fill(graphics::Color::Blue);
        Circle(position, r);
 
    }
    void count::Update (float deltaTime){
        position.y += gravity*deltaTime* 50;
        if (position.y >= GetWindowHeight() - r){
            position.y -= friction * deltaTime * 50;
        }
    }

}