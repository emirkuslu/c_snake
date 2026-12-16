#include "game.h"
#include <unistd.h>

void	start_game(void)
{
	int	i;
	char	*str = "Game startede!";

	i = 0;
	while(str[i])
	{
		write(1, &str[i], 1);
		i++;
	}
}