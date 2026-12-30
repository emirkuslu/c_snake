#include "map.h"
#include <stdlib.h>

bool	spawn_food(Map	*map, Player	*player)
{
	int	map_scale;

	map_scale = map->height * map->width;
	if (map_scale <= player->length)
		return (false);
	map->food.position.x = rand() % map->width;
	map->food.position.y = rand() % map->height;
	while (check_player_collision(player, map->food.position))
	{
		map->food.position.x = rand() % map->width;
		map->food.position.y = rand() % map->height;
	}
	return (true);
}

bool	check_player_collision(Player *player, Position position)
{
	int	i;

	i = 0;
	while (i < player->length)
	{
		if (player->body[i].x == position.x
			&& player->body[i].y == position.y)
			return (true);
		i++;
	}
	return (false);
}

bool	check_food_collision(Player *player, Map *map)
{
	if (player->body[0].x == map->food.position.x
		&& player->body[0].y == map->food.position.y)
		return (true);
	else
		return (false);
}

bool	check_wall_collision(Player *player, Map *map)
{
	if (player->body[0].x < 0
		|| player->body[0].x >= map->width
		|| player->body[0].y < 0
		|| player->body[0].y >= map->height)
		return (true);
	else
		return (false);
}
