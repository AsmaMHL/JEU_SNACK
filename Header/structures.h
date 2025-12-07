#ifndef STRUCTURES_H
#define STRUCTURES_H

#define COLONNE_MAX 15
#define LIGNE_MAX 10
#define TAILLE_CASE 60
#define NMAX 30

#define debut_x 200
#define debut_y 200

#include <MLV/MLV_all.h>

typedef enum
{
    VIDE,          /* VIDE = 0 */
    SERPENT_TETE,  /* SERPENT_TETE = 1 */
    SERPENT_CORPS, /* SERPENT_CORPS = 2*/
    FRUIT,         /* FRUIT = 3 */
    OBSTACLE       /* OBSTACLE = 4 */
} TypeCase;

typedef struct
{
    int x; /*  c'est colone */
    int y; /* c'est ligne */
} Position;

typedef struct
{
    Position pos;
    int taille;
    TypeCase element;

} Case;

typedef Case grille[LIGNE_MAX][COLONNE_MAX];

typedef struct
{

    grille matrice;
    Position snack[400];
    int nb_ligne;
    int nb_colonne;
    int taille_Snack;
    char direction_actuel;
} Plateau;

typedef struct
{
    Plateau plateau;
    int Score;
    int temps;
    int Vie;
    int niveau;
} Partie;

typedef struct
{
    Partie partie;
    char nom[NMAX];

} Joueur;

#endif