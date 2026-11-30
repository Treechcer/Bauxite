#ifndef __TIME__H__
#define __TIME__H__

typedef enum{
    AM = 0,
    PM,
} AMPM;

typedef struct {
    int day;
    int hour;
    float minutes;
    AMPM AMPM;
} gameTimeRepresentation;

void timeUpdate(gameTimeRepresentation* time, float dt);
gameTimeRepresentation prettyfyTime(gameTimeRepresentation* time);

#endif  //!__TIME__H__