#include "raylib.h"
#include "../player/player.h"

void draw(){
    BeginDrawing();
    BeginMode3D(playerData.camera);
    ClearBackground(RAYWHITE);

    EndMode3D();
    EndDrawing();
}