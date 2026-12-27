#pragma once
#include <iostream>
#include "raylib.h"

class Player{
    private :
        int posx ;
        int posy ;
        float height;
        float width ;
        float speed;
        Texture2D tex{};

    public :
        Player(int x, int y,  float w , float h, float sp);
        
        void load();
        void unload();

        void goLeft(float dt);
        void goRight(float dt);

        void draw();

        Rectangle getRectangle();

};