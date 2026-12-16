#ifndef GAME_H
# define GAME_H

#include "map.h"
#include "player.h"
#include <stdbool.h>

typedef struct
{
    Map map;
    Player player;
    int score;
    bool is_running;
} Game;

void    start_game(void);
void    update_game(Game *game);
void    cleanup_game(Game *game);

#endif