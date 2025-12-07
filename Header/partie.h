#ifndef PARTIE_H
#define PARTIE_H
#include <stdio.h>
#include <stdlib.h>
#include "../Header/structures.h"
#include "../Header/snack.h"
#include "../Header/plateau.h"
#include "../Header/fruit.h"    


void initialisation_partie(Partie * partie , int niveau); 
int affichage_partie(Partie partie);

#endif 