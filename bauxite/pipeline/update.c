#include "../game/game.h"
#include "../player/player.h"
#include "../animations/animation.h"
#include "../animations/sound.h"
#include "../libs/keyboard.h"

void update(float dt){
    updateKeys(dt);
    reactToPress(dt);

    updateGame(dt);
    playerUpdate(dt);
    updateMonster(dt);

    soundUpdate(dt);
    runAnim(dt);
}