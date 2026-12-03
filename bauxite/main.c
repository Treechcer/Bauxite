#include "raylib.h"
#include "data/macros.h"
#include "pipeline/draw.h"
#include "pipeline/update.h"
#include "pipeline/load.h"
#include "game/game.h"

int main(void)
{
    InitAudioDevice();
    
    initGameData();

    InitWindow(game.screenData.screenWidth, game.screenData.screenWidth, "Bauxite");

    SetTargetFPS(60);

    load();
    //DisableCursor();

    // Main game loop
    while (!WindowShouldClose()) 
    {
        //update
        update(GetFrameTime());

        //draw
        draw();
    }

    CloseWindow();

    return 0;
}