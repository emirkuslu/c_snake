#ifndef PLAYER_H
# define PLAYER_H

typedef enum
{
    UP, //0
    DOWN, //1
    LEFT, //2
    RIGHT //3
} Direction;

typedef struct
{
    int x;
    int y;
} Position;

typedef struct
{
    Position body[100];
    int length;
    Direction direction; 
} Player;

void    move_player(Player *player);
void    grow_player(Player *player);

#endif