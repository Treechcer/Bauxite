#ifndef __OBJECT__H__
#define __OBJECT__H__

typedef struct {
    float width;
    float height;
    float length;
} oSize;

typedef struct {
    Vector3 position;
    oSize oSize;
} object;

#endif  //!__OBJECT__H__