#include "Game.hpp"
namespace {
    constexpr int   WINDOW_WIDTH  = 500;
    constexpr int   WINDOW_HEIGHT = 500;

    constexpr float PLAYER_WIDTH  = 40.0f;
    constexpr float PLAYER_HEIGHT = 40.0f;
    constexpr float PLAYER_SPEED  = 300.0f;

    // centré, à 30 px du bas
    constexpr float PLAYER_X = (WINDOW_WIDTH - PLAYER_WIDTH) / 2;
    constexpr float PLAYER_Y = WINDOW_HEIGHT - PLAYER_HEIGHT - 30;
}

Game::Game() :player(PLAYER_X, PLAYER_Y, PLAYER_WIDTH, PLAYER_HEIGHT, PLAYER_SPEED),
score(0)
{

    InitWindow(500,500, "InTheWoods");
    SetTargetFPS(60);
}



Game::~Game() {
    player.unload();
    CloseWindow();
}


void Game::update(float dt){
    if(IsKeyDown(KEY_LEFT) || IsKeyDown(KEY_A)){
        player.goLeft(dt);
    }
    if(IsKeyDown(KEY_RIGHT) || IsKeyDown(KEY_D)){
        player.goRight(dt);
    }
}


void Game::draw(){
    BeginDrawing();
    ClearBackground(BLACK);
    player.draw();
    EndDrawing();
}


void Game::run(){
    float dt = GetFrameTime();
    while(!WindowShouldClose()){
        update(dt);
        draw();
    }
}
