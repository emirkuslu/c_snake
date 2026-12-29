#include "input.h"
#include <termios.h>
#include <unistd.h>

static struct termios original_term;
static struct termios new_term;

int input_init(void)
{
    if (tcgetattr(STDIN_FILENO, &original_term) == -1)
        return (-1);
    new_term = original_term;
    new_term.c_lflag &= ~(ICANON | ECHO);
    new_term.c_cc[VMIN] = 1;
    new_term.c_cc[VTIME] = 0;
    if (tcsetattr(STDIN_FILENO, TCSANOW, &new_term) == -1)
        return (-1);
    return (0);
}

void    handle_input(Player *player)
{
    Direction new_direction;
    char    input;
    ssize_t read_return;

    read_return = read(0, &input, 1);
    if (read_return != 1)
        return ;
    if (input == 'w' || input == 'W')
        new_direction = UP;
    else if (input == 's' || input == 'S')
        new_direction = DOWN;
    else if (input == 'a' || input == 'A')
        new_direction = LEFT;
    else if (input == 'd' || input == 'D')
        new_direction = RIGHT;
    else
        return ;
    if (player->direction == UP && new_direction == DOWN)
        return ;
    else if (player->direction == DOWN && new_direction == UP)
        return ;
    else if (player->direction == LEFT && new_direction == RIGHT)
        return ;
    else if (player->direction == RIGHT && new_direction == LEFT)
        return ;
    player->direction = new_direction;
}

int input_cleanup(void)
{
    if (tcsetattr(STDIN_FILENO, TCSANOW, &original_term) == -1)
        return (-1);
    return (0);
}