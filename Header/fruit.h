#ifndef FRUIT_H
#define FRUIT_H

#include <stdio.h>
#include <stdlib.h>
#include "structures.h"

int existe_fruit(Plateau plateau) ; 
void placer_fruit(Plateau *plateau) ; 
int afficher_Fruit(Plateau plateau); 
void recuperer_position_fruit(int *x, int *y, Plateau p);

#endif