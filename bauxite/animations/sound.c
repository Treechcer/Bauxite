#include "raylib.h"
#include "sound.h"
#include <stdlib.h>

dynamicSoundWrap allSounds = {0,0,0};

void initSound(){
    soundWrap s = (soundWrap){.currPitch = 1, .maxPitch = 1.25, .minPitch = 0.76, .sound = LoadSound("assets/sound/egg-cracking.wav")};
    DYN_PUSH(s, allSounds);
}

float generatePitch(soundWrap s){
    //is this correct?
    return s.minPitch + ((float) GetRandomValue(0, (s.maxPitch - s.minPitch) * 1000) / 1000.0f);
}

void playSound(soundWrap s){
    SetSoundPitch(s.sound, generatePitch(s));
    PlaySound(s.sound);
}