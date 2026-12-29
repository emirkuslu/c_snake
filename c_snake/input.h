#ifndef INPUT_H
# define INPUT_H

#include "player.h"

int     input_init(void);
void    handle_input(Player *player);
int     input_cleanup(void);

#endif