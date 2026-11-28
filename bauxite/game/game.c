#include "game.h"
#include "../data/macros.h"
#include "../levels/levelLoader.h"

gameData game = {.screenHeight = SCREEN_480p_Y, .screenWidth = SCREEN_480p_X};

void initGame(){
    game.currentLevel = loadLevel();

    game.settings.mouseSensitivity = 0.45;
}