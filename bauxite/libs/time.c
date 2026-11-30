#include "time.h"

void timeUpdate(gameTimeRepresentation* time, float dt){
    time->minutes += dt;

    if(time->minutes >= 60){
        time->minutes -= 60;
        time->hour++;
    }

    if (time->hour >= 24){
        time->hour -= 24;
        time->day++;
    }

    if (time->hour > 12){
        time->AMPM = AM;
    }
    else{
        time->AMPM = PM;
    }
}

gameTimeRepresentation prettyfyTime(gameTimeRepresentation* time){
    gameTimeRepresentation newTime = {.AMPM = time->AMPM, .day = time->day, .hour = time->hour, .minutes = (int){time->minutes}};
    return newTime;
}