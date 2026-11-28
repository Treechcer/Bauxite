#include "raylib.h"
#include "data/macros.h"
#include "pipeline/draw.h"
#include "pipeline/update.h"
#include "pipeline/load.h"

int main(void)
{
    const int screenWidth = SCREEN_480p_X, screenHeight = SCREEN_480p_Y;

    InitWindow(screenWidth, screenHeight, "Bauxite");

    SetTargetFPS(60);

    load();

    // Main game loop
    while (!WindowShouldClose()) 
    {
        //update
        update();

        //draw
        draw();
    }

    CloseWindow();

    return 0;
}