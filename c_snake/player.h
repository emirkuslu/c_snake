#ifndef PLAYER_H
# define PLAYER_H

# include <stdbool.h>

typedef enum
{
	UP,
	DOWN,
	LEFT,
	RIGHT
} Direction;

typedef struct
{
	int	x;
	int	y;
} Position;

typedef struct
{
	Position	body[100];
	int			length;
	Direction	direction;
} Player;

void	move_player(Player *player);
bool	check_self_collision(Player *player);
void	grow_player(Player *player);

#endif