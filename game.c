#include "raylib.h"

int main(){
    InitWindow(800,600,"love jump!");
    SetTargetFPS(60);

    while( ! WindowShouldClose() ){
       BeginDrawing();
       EndDrawing();
    } 
    CloseWindow();
    return 0;
}