#include "game.h"
#include "input.h"
#include <stdlib.h>
#include <time.h>

bool	start_game(Game *game)
{
	game->map.height = 10;
	game->map.width = 20;
	game->score = 0;
	game->is_running = true;
	game->player.length = 4;
	game->player.direction = RIGHT;
	game->player.body[0].x = 10;
	game->player.body[0].y = 5;
	game->player.body[1].x = 9;
	game->player.body[1].y = 5;
	game->player.body[2].x = 8;
	game->player.body[2].y = 5;
	game->player.body[3].x = 7;
	game->player.body[3].y = 5;
	srand(time(NULL));
	return (true);
}

void	update_game(Game *game)
{
	move_player(&game->player);
	if (check_wall_collision(&game->player, &game->map) == true
		|| check_self_collision(&game->player) == true)
	{
		game->is_running = false;
		return ;
	}
	if (check_food_collision(&game->player, &game->map) == true)
	{
		game->score++;
		grow_player(&game->player);
		if (spawn_food(&game->map, &game->player) == false)
		{
			game->is_running = false;
			return ;
		}
	}
}

void	cleanup_game(Game *game)
{
	(void)game;
	input_cleanup();
}