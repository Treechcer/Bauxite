#include <stdlib.h>
#include <math.h>
#include "raylib.h"
#include "../player/player.h"
#include "../game/game.h"
#include "../data/object.h"

void drawLevel();

void draw(){
    BeginDrawing();
    BeginMode3D(playerData.camera);
    ClearBackground(RAYWHITE);

    drawLevel();

    EndMode3D();
    EndDrawing();
}

int AABB3D(object a, object b) {
    return 1;
}

void drawLevel(){
    int isFall = 0;
    for (int i = 0; i < game.currentLevel.count; i++){
        if (!game.currentLevel.items[i].enabled){
            continue;
        }

        switch (game.currentLevel.items[i].unitType) {
            case CUBE:
                DrawCube(game.currentLevel.items[i].position, game.currentLevel.items[i].oSize.width, game.currentLevel.items[i].oSize.height, game.currentLevel.items[i].oSize.length, game.currentLevel.items[i].color);
                DrawCubeWires(game.currentLevel.items[i].position, 2, 2, 2, BLACK);
                break;
            default:
                printf("%i : is not supported type of object\n");
                exit(1);
                break;
        }
    }
}