#ifndef MAP_H
# define MAP_H

# include "player.h"
# include <stdbool.h>

typedef struct
{
	int			food_point;
	int			food_type;
	Position	position;
} Food;

typedef struct
{
	int		width;
	int		height;
	Food	food;
} Map;

bool	spawn_food(Map *map, Player *player);
bool	check_food_collision(Player *player, Map *map);
bool	check_player_collision(Player *player, Position position);
bool	check_wall_collision(Player *player, Map *map);

#endif