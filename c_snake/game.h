#ifndef GAME_H
# define GAME_H

#include "map.h"
#include <stdbool.h>

typedef struct
{
    Map map;
    Player player;
    int score;
    bool is_running;
} Game;

void    start_game(void);

#endif