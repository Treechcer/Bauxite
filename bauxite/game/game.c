#include "game.h"
#include "../data/macros.h"
#include "raylib.h"
#include "../player/player.h"
#include "../UI/font.h"

gameData game;

void updateGame(float dt){
    timeUpdate(&game.gameTime, dt);

    for (int canv = 0; canv < MAXCANVASES; canv++){
        for (int x = 0; x < CANVAS_X_SIZE; x++){
            for (int y = 0; y < CANVAS_Y_SIZE; y++){
                changePixel(x, y, 0, canv);
            }
        }
    }

    for (int x = 0; x < MAXCANVAS; x++){
        for (int y = 0; y < MAXCANVAS; y++){
            changePixel(x + player.monsterX, y + player.monsterY, monsters.items[player.currentMonsterIndex].dynamicPart.items[player.currentTier].canvas[y][x], MAINGAME);
        }
    }
    int yoffset = (CANVAS_Y_SIZE / 2) - 3;
    int numIndex = (int)game.gameTime.hour / 10;
    int offset = 0;
    for (int x = 0; x < 5; x++){
        for (int y = 0; y < 6; y++){
            changePixel(x + offset, y + yoffset, font[numIndex][y][x], TIME);
        }
    }

    numIndex = (int)game.gameTime.hour % 10;
    offset += 5;
    for (int x = 0; x < 5; x++){
        for (int y = 0; y < 6; y++){
            changePixel(x + offset, y + yoffset, font[numIndex][y][x], TIME);
        }
    }

    drawRect(6 + offset, yoffset, 2, 2, TIME);
    drawRect(6 + offset, 4 + yoffset, 2, 2, TIME);

    numIndex = (int)game.gameTime.minutes / 10;
    offset += 9;
    for (int x = 0; x < 5; x++){
        for (int y = 0; y < 6; y++){
            changePixel(x + offset, y + yoffset, font[numIndex][y][x], TIME);
        }
    }

    numIndex = (int)game.gameTime.minutes % 10;
    offset += 5;
    for (int x = 0; x < 5; x++){
        for (int y = 0; y < 6; y++){
            changePixel(x + offset, y + yoffset, font[numIndex][y][x], TIME);
        }
    }

    offset = 0, yoffset = 0;

    for (int img = 0; img < 4; img++){
        int imgData[2][16][16] = {
        {
            {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
            {0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
            {0, 0, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
            {0, 0, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
            {0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
            {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
            {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
            {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
            {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
            {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
            {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
            {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
            {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
            {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
            {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
            {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, }
        },
        {
            {0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
            {0, 0, 1, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
            {0, 1, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
            {0, 1, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
            {1, 0, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
            {0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
            {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
            {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
            {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
            {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
            {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
            {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
            {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
            {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
            {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
            {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, }
        }
        };
        for (int x = 0; x < 6; x++){
            int index = img > player.monsterHunger;
            for (int y = 0; y < 5; y++){
                changePixel(x + offset, y + yoffset, imgData[index][y][x], STATS);
            }
        }
        offset += 6;
    }

    if (game.changingCanvas != 0){
        game.lastMove += dt;
        
        if (game.lastMove >= game.moveTime){
            game.movedByX+=game.changingCanvas;
            game.lastMove = 0;
        }

        if (game.movedByX > CANVAS_X_SIZE){
            game.currentCanvas+=game.changingCanvas;
            game.movedByX = 0;
            game.changingCanvas = 0;
        }
        
        if (game.movedByX < -CANVAS_X_SIZE){
            game.currentCanvas+=game.changingCanvas;
            game.movedByX = 0;
            game.changingCanvas = 0;
        }
    }
}

void drawRect(int x, int y, int w, int h, int canvas){
    for (int i = 0; i < w; i++){
        for (int j = 0; j < h; j++){
            changePixel(x + i, y + j, 1, canvas);
        }
    }
}

void changePixel(int x, int y, int value, int canvasNum){
    if (x < 0 || y < 0){
        return;
    }

    if (x > CANVAS_X_SIZE || y > CANVAS_Y_SIZE){
        return;
    }

    game.canvas[canvasNum][x][y] = value;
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

    game.changingCanvas = 0;
    game.movedByX = 0;
    game.lastMove = 0;
    game.moveTime = 0.04;

    game.isGamePaused = 0;
    game.currentCanvas = 0;
    for (int canv; canv < MAXCANVASES; canv++) {
        for (int x = 0; x < CANVAS_X_SIZE; x++){
            for (int y = 0; y < CANVAS_Y_SIZE; y++){
                changePixel(x, y, 0, canv);
            }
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
