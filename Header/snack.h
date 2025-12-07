#ifndef SNACK_H
#define SNACK_H

#include <stdio.h>
#include <stdlib.h>


#include "structures.h"


int afficher_tete_snack(Plateau plateau) ; 
void deplacement_snack(Partie * partie , char direction); 
void Initialisation_Tete_Snack(Plateau * plateau );
int affichage_Corps_Snack(Plateau plateau); 
int collision_tete_corps_serpant(Partie * partie) ; 
void gerer_deplacement(Partie * partie , int * temps ) ;

#endif