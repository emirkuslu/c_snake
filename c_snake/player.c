#include "player.h"

void    move_player(Player *player)
{
    int i;

    i = player->length - 1;
    while (i > 0)
    {
        player->body[i] = player->body[i - 1];
        i--;
    }
    if (player->direction == UP)
        player->body[0].y--;
    else if (player->direction == DOWN)
        player->body[0].y++;
    else if (player->direction == RIGHT)
        player->body[0].x++;
    else if (player->direction == LEFT)
        player->body[0].x--;
}

void    grow_player(Player *player)
{
    if (player->length < 100)
        player->length++;
}