#include "DemoRandomWalk.h"
 namespace nkentseu{
    DemoRandomWalk :: DemoRandomWalk (const ApplicationProperties& props) : Application(props) {}
    /*DemoRandomWalk::DemoRandomWalk (const ApplicationProperties& props):Application (props), totalSteps(0){
            histogram.resize(GetWindowWidth(), 0); //bucket par pixel de largeur
    }*/
    void DemoRandomWalk :: Setup(){
        position = math::Vector2(GetWindowWidth() / 2.0f, GetWindowHeight() / 2.0f); // centrer le marcheur
        mousePosition = position;
        Background(graphics::Color::Black);       
    }
    void DemoRandomWalk::Update(float deltaTime){

    }
    void DemoRandomWalk::Draw(){
        float mousex = nkentseu::events::Mouse::GetPosition().x;
        float mousey = nkentseu::events::Mouse::GetPosition().y;
        Fill (graphics::Color::Blue);
        NoStroke();
        Circle(position, 4.0f);

        float r = math::Random::Value();

        if(r < 0.6) {
            if(mousex > position.x) {position.x++;}
            else {position.x--;} 

            if(mousey > position.y){ position.y++;}
            else {position.y--;}

        } else {

            int choice = math::Random::Range(0,7);

            if (choice == 0){
                position.x++;
            }else if (choice == 1){
                position.x--;
            }else if (choice == 2){
                position.y++;
            }else if (choice == 3){
                position.y--;
            }else if (choice == 4){
                position.x++;
                position.y++;
            }else if (choice == 5){
                position.x++;
                position.y--;
            }else if (choice == 6){
                position.x--;
                position.y++;
            }else {
                position.x--;
                position.y--;
            }
    
        }
//garder dans les limites de l'écran
        position.x = std :: max (0.0f, std :: min (position.y, (float)GetWindowWidth()));
        position.y = std :: max (0.0f, std :: min (position.y, (float)GetWindowHeight())); 

 
/*
    //histogramme 
       
        float stepX = math::Random::Gaussian (0.0f, 50.0f);
        float stepY = math::Random::Gaussian (0.0f, 2.0f);

        position.x += stepX;
        int bucket = static_cast<int> (position.x / GetWindowWidth() * histogram.size());
        bucket = std::max (0, std :: min (bucket, (int)histogram.size() - 1));
        histogram [bucket]++;
        totalSteps++;

//dessiner l'histogramme
        Fill (graphics::Color::Green);
        Background(graphics::Color::Blue);
        NoStroke();

        float maxFreq = *std::max_element (histogram.begin(), histogram.end());
        if (maxFreq > 0){
            for (int i = 0 ; i < histogram.size() ; i++){
                if(histogram [i] > 0){
                    float height = (histogram[i] / maxFreq) * (GetWindowHeight() * 0.8f);
                    Rect (math::Vector2 (i, GetWindowHeight() - height), math::Vector2 (1, height));
                }
            }
        }


  

    if(position.x < 0 || position.x > GetWindowWidth()) {
        position.x = std :: max(0.0f, std :: min(position.x, (float)GetWindowWidth()));
    }
    position.y = GetWindowHeight() / 2.0f;
  */
    }
}