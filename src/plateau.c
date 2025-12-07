#include "../Header/plateau.h"

void initialisation_plateau(Plateau *plateau)
{

    int i, j;

    plateau->nb_colonne = COLONNE_MAX;
    plateau->nb_ligne = LIGNE_MAX;
    plateau->taille_Snack = 0 ;
    plateau->direction_actuel = 'p';

    for (i = 0; i < plateau->nb_ligne; i++)
    {
        for (j = 0; j < plateau->nb_colonne; j++)
        {
            plateau->matrice[i][j].pos.x = j;
            plateau->matrice[i][j].pos.y = i;
            plateau->matrice[i][j].taille = TAILLE_CASE;
            plateau->matrice[i][j].element = VIDE;
        }
    }

    Initialisation_Tete_Snack(plateau);
    placer_fruit(plateau);
}

void affichage_plateau(Plateau plateau)
{
    int i, j;
    for (i = 0; i < plateau.nb_ligne; i++)
    {
        for (j = 0; j < plateau.nb_colonne; j++)
        {
            printf("%d ", plateau.matrice[i][j].element);

            MLV_draw_rectangle(j * plateau.matrice[i][j].taille + debut_x, i * plateau.matrice[i][j].taille + debut_y, plateau.matrice[i][j].taille, plateau.matrice[i][j].taille, MLV_COLOR_BLUE);
        }
    }

    printf("\n\n\n\n");
}