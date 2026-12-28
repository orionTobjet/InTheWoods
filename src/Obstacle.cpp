#include "Obstacle.hpp"

Obstacle::Obstacle(float x, float y , float w, float h , float sp , Texture2D t){
    this->posx =x;
    this->posy =y;
    this->height=h;
    this->width =w;
    this->speed=sp;
    this->tex =t;   

}

void Obstacle::fall(float dt){
    this->posy += speed*dt;
}

bool  Obstacle::isOutOfBound(){
    if(posy >= GetScreenHeight()){
        return true ;
    }
    return false;
}

void Obstacle::draw(){
    Rectangle source = {0, 0, (float)tex.width, (float)tex.height};
    DrawTexturePro(tex, source, getRectangle(), {0, 0}, 0.0f, WHITE);

}


Rectangle Obstacle::getRectangle(){
    Rectangle r;
    r.x = posx;
    r.y = posy;
    r.width = width;
    r.height = height;
    return r;
}