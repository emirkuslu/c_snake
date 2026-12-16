#ifndef MAP_H
# define MAP_H

#include "player.h"

typedef struct
{
    int food_point;
    int food_type;
    Position position;
} Food;

typedef struct
{
    int width;
    int height;
    Food food;
} Map;

#endif