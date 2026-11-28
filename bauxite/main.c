#include "raylib.h"
#include "data/macros.h"
#include "pipeline/draw.h"
#include "pipeline/update.h"
#include "pipeline/load.h"
#include "game/game.h"

int main(void)
{
    void initGame();

    InitWindow(game.screenWidth, game.screenHeight, "Bauxite");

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