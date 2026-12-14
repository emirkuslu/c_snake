#include "game.h"
#include <unistd.h>

void	start_gamee(void)
{
	int	i;
	char	*str = "Game started!";

	i = 0;
	while(str[i])
	{
		write(1, &str[i], 1);
		i++;
	}
}