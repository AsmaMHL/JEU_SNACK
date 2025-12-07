#include "../Header/fruit.h"
#include "../Header/snack.h"

int existe_fruit(Plateau plateau)
{
    int i, j;
    for (i = 0; i < plateau.nb_ligne; i++)
    {
        for (j = 0; j < plateau.nb_colonne; j++)
        {
            if (plateau.matrice[i][j].element == FRUIT)
            {
                return 1;
            }
        }
    }
    return 0;
}

void placer_fruit(Plateau *plateau)
{

    int i, j;

    if (!existe_fruit(*plateau))
    {
        do
        {
            i = rand() % LIGNE_MAX;
            j = rand() % COLONNE_MAX;
        } while (plateau->matrice[i][j].element != VIDE);

        plateau->matrice[i][j].element = FRUIT;
        plateau->matrice[i][j].pos.x = j;
        plateau->matrice[i][j].pos.y = i;
        plateau->matrice[i][j].taille = TAILLE_CASE;
    }
}

int afficher_Fruit(Plateau plateau)
{
    int i, j;
    MLV_Image *image_Fruit;

    if ((image_Fruit = MLV_load_image("/home/asma/Téléchargements/fruit.png")) == NULL)
    {
        printf("Erreur dans l'affichage de l'image de Fruit dans le fichier Fruit.c \n");
        return -1;
    }
    MLV_resize_image(image_Fruit, TAILLE_CASE, TAILLE_CASE);

    for (i = 0; i < plateau.nb_ligne; i++)
    {
        for (j = 0; j < plateau.nb_colonne; j++)
        {

            if (plateau.matrice[i][j].element == FRUIT)
            {
                MLV_draw_image(image_Fruit, plateau.matrice[i][j].pos.x * TAILLE_CASE + debut_x, plateau.matrice[i][j].pos.y * TAILLE_CASE + debut_y);
            }
        }
    }

    return 1;
}

void recuperer_position_fruit(int *x, int *y, Plateau p)
{

    int i, j;

    for (i = 0; i < p.nb_ligne; i++)
    {
        for (j = 0; j < p.nb_colonne; j++)
        {
            if (p.matrice[i][j].element == FRUIT)
            {
                *x = i;
                *y = j;
                return;
            }
        }
    }
}



