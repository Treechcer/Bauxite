#include "raylib.h"
#include "sound.h"
#include <stdlib.h>

#define SOUNDQUEUEMAX 64

dynamicSoundWrap allSounds = {0,0,0};
soundQueue soundQueueArr[SOUNDQUEUEMAX];

void initSound(){
    int id = 0;
    soundWrap s = (soundWrap){.currPitch = 1, .maxPitch = 1.25, .minPitch = 0.76, .sound = LoadSound("assets/sound/egg-cracking.wav"), .canOverlap = 0, .identifier = id++};
    DYN_PUSH(s, allSounds);

    s = (soundWrap){.currPitch = 1, .maxPitch = 2, .minPitch = 0.50, .sound = LoadSound("assets/sound/step.wav"), .canOverlap = 0, .identifier = id++};
    DYN_PUSH(s, allSounds);

    s = (soundWrap){.currPitch = 1, .maxPitch = 2, .minPitch = 0.50, .sound = LoadSound("assets/sound/incorrect.wav"), .canOverlap = 0, .identifier = id++};
    DYN_PUSH(s, allSounds);
}

float generatePitch(soundWrap s){
    //is this correct?
    //printf("%f\n", s.minPitch + ((float) GetRandomValue(0, (s.maxPitch - s.minPitch) * 1000) / 1000.0f));
    return s.minPitch + ((float) GetRandomValue(0, (s.maxPitch - s.minPitch) * 1000) / 1000.0f);
}

void playSound(soundWrap s){
    SetSoundPitch(s.sound, generatePitch(s));
    PlaySound(s.sound);
}

void addToSoundQue(int index, float delay){
    soundQueue sq = (soundQueue){.currentTime = 0, .delayTime = delay, .soundWrapIndex = index, .active = 1};

    for (int i = 0; i < SOUNDQUEUEMAX; i++){
        if (!soundQueueArr[i].active){
            soundQueueArr[i] = sq;
            return;
        }
    }
}

void soundUpdate(float dt){
    for (int i = 0; i < SOUNDQUEUEMAX; i++){
        if (soundQueueArr[i].active){
            soundQueueArr[i].currentTime += dt;

            if (soundQueueArr[i].currentTime >= soundQueueArr[i].delayTime){
                if (allSounds.items[soundQueueArr[i].soundWrapIndex].canOverlap == 0 && IsSoundPlaying(allSounds.items[soundQueueArr[i].soundWrapIndex].sound) == 1){
                    soundQueueArr[i].active = 0;
                    return;
                }
                playSound(allSounds.items[soundQueueArr[i].soundWrapIndex]);
                soundQueueArr[i].active = 0;
            }
        }
    }
}