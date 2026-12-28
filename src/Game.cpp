#include "Game.hpp"
namespace {
    constexpr int   WINDOW_WIDTH  = 500;
    constexpr int   WINDOW_HEIGHT = 500;

    constexpr float PLAYER_WIDTH  = 140.0f;
    constexpr float PLAYER_HEIGHT = 160.0f;
    constexpr float PLAYER_SPEED  = 300.0f;

    // centré, à 30 px du bas
    constexpr float PLAYER_X = (WINDOW_WIDTH - PLAYER_WIDTH) / 2;
    constexpr float PLAYER_Y = WINDOW_HEIGHT - PLAYER_HEIGHT - 30;
}

Game::Game() :player(PLAYER_X, PLAYER_Y, PLAYER_WIDTH, PLAYER_HEIGHT, PLAYER_SPEED),
score(0)
{

    InitWindow(500,500, "InTheWoods");
    background = LoadTexture("assets/background.png");
    player.load();  
    SetTargetFPS(60);
}



Game::~Game() {
    player.unload();
    UnloadTexture(background);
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


    Rectangle source = {0, 0, (float)background.width, (float)background.height};
    Rectangle dest = {0, 0, (float)WINDOW_WIDTH, (float)WINDOW_HEIGHT};
    DrawTexturePro(background, source, dest, {0, 0}, 0.0f, WHITE);
    player.draw();
    EndDrawing();
}


void Game::run(){
    while(!WindowShouldClose()){
        float dt = GetFrameTime();
        update(dt);
        draw();
    }
}
