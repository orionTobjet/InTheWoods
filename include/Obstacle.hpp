#pragma once
#include "raylib.h"


class Obstacle{
    private :
        float posx ;
        float posy ;
        float height;
        float width ;
        float speed;
        Texture2D tex{};


    public :
        Obstacle(float x, float y , float w, float h , float sp , Texture2D t);
        void fall(float dt) ;
        bool  isOutOfBound();
        void draw();
        Rectangle getRectangle();

};