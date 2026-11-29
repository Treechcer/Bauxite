#include "../game/game.h"
#include "../player/player.h"

void update(float dt){
    updateGame(dt);
    playerUpdate(dt);
    updateMonster(dt);
}