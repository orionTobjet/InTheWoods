#pragma once
#include <iostream>
#include <vector>
#include "raylib.h"
#include "Player.hpp"
#include "Obstacle.hpp"


class Game{
    private :
    Player player;
    std::vector<Obstacle> obstacles ;
    bool gameIsOver = false ;
    int score = 0;
    Texture2D background{};
    void update(float dt);
    void draw();

    public : 

    Game();
    ~Game();
    void run();
    

};