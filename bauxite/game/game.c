#include "game.h"
#include "../data/macros.h"
#include "raylib.h"
#include "../player/player.h"
#include "../UI/font.h"

gameData game;

void updateGame(float dt){
    timeUpdate(&game.gameTime, dt);

    for (int x = 0; x < CANVAS_X_SIZE; x++){
        for (int y = 0; y < CANVAS_Y_SIZE; y++){
            game.canvas[x][y] = 0;
        }
    }

    if (game.renderState == MAINGAME){
        for (int x = 0; x < MAXCANVAS; x++){
            for (int y = 0; y < MAXCANVAS; y++){
                game.canvas[x + player.monsterX][y + player.monsterY] = monsters.items[player.currentMonsterIndex].dynamicPart.items[player.currentTier].canvas[y][x];
            }
        }
    }
    else if (game.renderState == TIME) {
        int yoffset = (CANVAS_Y_SIZE / 2) - 3;
        int numIndex = (int)game.gameTime.hour / 10;
        int offset = 0;
        for (int x = 0; x < 5; x++){
            for (int y = 0; y < 6; y++){
                game.canvas[x + offset][y + yoffset] = font[numIndex][y][x];
            }
        }

        numIndex = (int)game.gameTime.hour % 10;
        offset += 5;
        for (int x = 0; x < 5; x++){
            for (int y = 0; y < 6; y++){
                game.canvas[x + offset][y + yoffset] = font[numIndex][y][x];
            }
        }

        game.canvas[6 + offset][yoffset] = 1;
        game.canvas[7 + offset][yoffset] = 1;
        game.canvas[6 + offset][1 + yoffset] = 1;
        game.canvas[7 + offset][1 + yoffset] = 1;
        
        
        game.canvas[6 + offset][4 + yoffset] = 1;
        game.canvas[7 + offset][4 + yoffset] = 1;
        game.canvas[6 + offset][5 + yoffset] = 1;
        game.canvas[7 + offset][5 + yoffset] = 1;

        numIndex = (int)game.gameTime.minutes / 10;
        offset += 9;
        for (int x = 0; x < 5; x++){
            for (int y = 0; y < 6; y++){
                game.canvas[x + offset][y + yoffset] = font[numIndex][y][x];
            }
        }

        numIndex = (int)game.gameTime.minutes % 10;
        offset += 5;
        for (int x = 0; x < 5; x++){
            for (int y = 0; y < 6; y++){
                game.canvas[x + offset][y + yoffset] = font[numIndex][y][x];
            }
        }
    }
}

void initGameData(){
    game.screenData.screenheight = SCREEN_480p_Y;
    game.screenData.screenWidth = SCREEN_480p_X;

    game.screenData.pointPixelSize = CANVAS_DROP_PX;
    game.screenData.pointoffset = game.screenData.pointPixelSize / 6;

    game.screenData.poinCountX = CANVAS_X_SIZE;
    game.screenData.poinCountY = CANVAS_Y_SIZE;

    game.screenData.bonusOffsetX = game.screenData.screenWidth - (game.screenData.poinCountX * game.screenData.pointPixelSize + (game.screenData.poinCountX + 1) * game.screenData.pointoffset);
    game.screenData.bonusOffsetX /= 2;

    game.screenData.bonusOffsetY = game.screenData.screenheight - (game.screenData.poinCountY * game.screenData.pointPixelSize + (game.screenData.poinCountY + 1) * game.screenData.pointoffset);
    game.screenData.bonusOffsetY /= -2;

    game.renderState = MAINGAME;
    game.gameTime = (gameTimeRepresentation){0,0,0,0};

    game.isGamePaused = 0;

    for (int x = 0; x < CANVAS_X_SIZE; x++){
        for (int y = 0; y < CANVAS_Y_SIZE; y++){
            game.canvas[x][y] = 0;
        }
    }
    
    /*
    game.canvas[2][5] = 1;
    game.canvas[2][6] = 1;

    game.canvas[6][5] = 1;
    game.canvas[6][6] = 1;

    game.canvas[7][10] = 1;
    game.canvas[6][10] = 1;
    game.canvas[5][10] = 1;
    game.canvas[4][10] = 1;
    game.canvas[3][10] = 1;
    game.canvas[2][10] = 1;
    game.canvas[1][10] = 1;
    */
}