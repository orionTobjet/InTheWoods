#include "Player.hpp"


Player::Player(int x, int y,  float w , float h, float sp){
    this->posx =x;
    this->posy = y;
    this->height =h ;
    this->width = w;
    this->speed = sp ;
}



void Player::load(){
    this->tex = LoadTexture("assets/perso.png");
}

void Player::unload(){
    UnloadTexture(this->tex);
}



void Player::goLeft(float dt){
    posx -= speed*dt;
    if (posx < 0){ posx = 0;}
}   

void Player::goRight(float dt){
    posx += speed*dt;
    
    double max = GetScreenWidth() - this->width ;
    if(posx > max){
        posx = max ;
    } 
}   


void Player::draw() {
    Rectangle source = {0, 0, (float)tex.width, (float)tex.height};
    DrawTexturePro(tex, source, getRectangle(), {0, 0}, 0.0f, WHITE);
}


Rectangle Player::getRectangle(){
    Rectangle r;
    r.x = posx;
    r.y = posy;
    r.width = width;
    r.height = height;
    return r;
}