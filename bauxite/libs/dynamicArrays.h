#ifndef __DYNAMICARRAYS__H__
#define __DYNAMICARRAYS__H__

#include <stdio.h> //size_t

#define STRUCT_DYNAMIC_ARR_MACRO(type, name)\
typedef struct {\
    type *items;\
    size_t count;\
    size_t size;\
} name;\

#define DYN_PUSH(value, arr)\
    if (arr.count >= arr.size){\
        if (arr.size == 0) arr.size = 256;\
        else arr.size *= 2;\
        arr.items = realloc(arr.items, arr.size*sizeof(*arr.items));\
    }\
    arr.items[arr.count++] = value;

#endif  //!__DYNAMICARRAYS__H__