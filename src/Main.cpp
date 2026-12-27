#include <string>
#include <iostream>
#include "raylib.h"



int main(){
    InitWindow(500, 500 , " game");
    while(!WindowShouldClose()){
        BeginDrawing();
        DrawRectangle(12, 10 , 40, 40, YELLOW);
        EndDrawing();
    }

    CloseWindow();


    return 0;
}





