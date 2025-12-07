#include "../Header/snack.h"
#include "../Header/fruit.h"

/* x et i reprsente le numerp de la ligne de 0 a LIGNE_MAX */
void Initialisation_Tete_Snack(Plateau *plateau)
{
    int x, y;

    y = rand() % COLONNE_MAX;
    x = rand() % LIGNE_MAX;

    plateau->matrice[x][y].element = SERPENT_TETE;
    plateau->matrice[x][y].pos.x = y;
    plateau->matrice[x][y].pos.y = x;
    plateau->matrice[x][y].taille = TAILLE_CASE;

    plateau->snack[0].x = x;
    plateau->snack[0].y = y;
    plateau->taille_Snack++;
}

int afficher_tete_snack(Plateau plateau)
{

    int i, j;
    MLV_Image *image_tete;

    if ((image_tete = MLV_load_image("/home/asma/Téléchargements/ChatGPT Image 23 nov. 2025, 18_33_201.png")) == NULL)
    {
        printf("Erreur dans l'affichage de l'image de tete de snack dans le fichier snack.c \n");
        return -1;
    }
    MLV_resize_image(image_tete, TAILLE_CASE, TAILLE_CASE);

    for (i = 0; i < plateau.nb_ligne; i++)
    {
        for (j = 0; j < plateau.nb_colonne; j++)
        {

            if (plateau.matrice[i][j].element == SERPENT_TETE)
            {
                MLV_draw_image(image_tete, plateau.matrice[i][j].pos.x * plateau.matrice[i][j].taille + 5 + debut_x, plateau.matrice[i][j].pos.y * plateau.matrice[i][j].taille + 5 + debut_y);
            }
        }
    }
    MLV_free_image(image_tete);
    return 1;
}

void deplacement_snack(Partie * partie ,  char direction)
{
    int i;
    Position pos;
    Position pos_q;

    switch (direction)
    {

    case 'u':
        if (partie->plateau.direction_actuel != 'd')
        {
            pos_q = partie->plateau.snack[partie->plateau.taille_Snack - 1];

            for (i = partie->plateau.taille_Snack - 1; i > 0; i--)
            {
                partie->plateau.snack[i] = partie->plateau.snack[i - 1];
            }
            partie->plateau.snack[0].x--;

            if (partie->plateau.snack[0].x < 0)
            {
                partie->plateau.snack[0].x = partie->plateau.nb_ligne - 1;
            }

            for (i = 1; i <partie->plateau.taille_Snack; i++)
            {
                pos = partie->plateau.snack[i];
                partie->plateau.matrice[pos.x][pos.y].element = SERPENT_CORPS;
            }

            if (partie->plateau.matrice[partie->plateau.snack[0].x][partie->plateau.snack[0].y].element == FRUIT)
            {
                partie->plateau.matrice[pos_q.x][pos_q.y].element = SERPENT_CORPS;
                partie->plateau.taille_Snack++;
                partie->plateau.snack[partie->plateau.taille_Snack - 1] = pos_q;
                partie->plateau.matrice[partie->plateau.snack[0].x][partie->plateau.snack[0].y].element = VIDE;
                partie->Score++ ; 
                placer_fruit(&partie->plateau);
            }
            else
            {
                partie->plateau.matrice[pos_q.x][pos_q.y].element = VIDE;
            }
            partie->plateau.matrice[partie->plateau.snack[0].x][partie->plateau.snack[0].y].element = SERPENT_TETE;

            partie->plateau.direction_actuel = 'u';
        }
        break;

    case 'd':
        if (partie->plateau.direction_actuel != 'u')
        {
            pos_q = partie->plateau.snack[partie->plateau.taille_Snack - 1];

            for (i = partie->plateau.taille_Snack - 1; i > 0; i--)
            {
                partie->plateau.snack[i] = partie->plateau.snack[i - 1];
            }
            partie->plateau.snack[0].x++;

            if (partie->plateau.snack[0].x > partie->plateau.nb_ligne - 1)
            {
                partie->plateau.snack[0].x = 0;
            }

            for (i = 1; i < partie->plateau.taille_Snack; i++)
            {
                pos = partie->plateau.snack[i];
                partie->plateau.matrice[pos.x][pos.y].element = SERPENT_CORPS;
            }
            if (partie->plateau.matrice[partie->plateau.snack[0].x][partie->plateau.snack[0].y].element == FRUIT)
            {
                partie->plateau.matrice[pos_q.x][pos_q.y].element = SERPENT_CORPS;
                partie->plateau.taille_Snack++;
                partie->plateau.snack[partie->plateau.taille_Snack - 1] = pos_q;
                partie->plateau.matrice[partie->plateau.snack[0].x][partie->plateau.snack[0].y].element = VIDE;
                partie->Score++ ; 
                placer_fruit(&partie->plateau);
            }
            else
            {
                partie->plateau.matrice[pos_q.x][pos_q.y].element = VIDE;
            }
            partie->plateau.matrice[partie->plateau.snack[0].x][partie->plateau.snack[0].y].element = SERPENT_TETE;

            partie->plateau.direction_actuel = 'd';
        }
        break;

    case 'r':
        if (partie->plateau.direction_actuel != 'l')
        {
            pos_q.x = partie->plateau.snack[partie->plateau.taille_Snack - 1].x;
            pos_q.y = partie->plateau.snack[partie->plateau.taille_Snack - 1].y;

            for (i = partie->plateau.taille_Snack - 1; i > 0; i--)
            {
                partie->plateau.snack[i] = partie->plateau.snack[i - 1];
            }
            partie->plateau.snack[0].y++;

            if (partie->plateau.snack[0].y > partie->plateau.nb_colonne - 1)
            {
                partie->plateau.snack[0].y = 0;
            }

            for (i = 1; i < partie->plateau.taille_Snack; i++)
            {
                pos.x = partie->plateau.snack[i].x;
                pos.y = partie->plateau.snack[i].y;
                partie->plateau.matrice[pos.x][pos.y].element = SERPENT_CORPS;
            }

            if (partie->plateau.matrice[partie->plateau.snack[0].x][partie->plateau.snack[0].y].element == FRUIT)
            {
                partie->plateau.matrice[pos_q.x][pos_q.y].element = SERPENT_CORPS;
                partie->plateau.taille_Snack++;
                partie->plateau.snack[partie->plateau.taille_Snack - 1] = pos_q;
                partie->plateau.matrice[partie->plateau.snack[0].x][partie->plateau.snack[0].y].element = VIDE;
                partie->Score++ ; 

                placer_fruit(&partie->plateau);
            }
            else
            {
                partie->plateau.matrice[pos_q.x][pos_q.y].element = VIDE;
            }
            partie->plateau.matrice[partie->plateau.snack[0].x][partie->plateau.snack[0].y].element = SERPENT_TETE;
            partie->plateau.direction_actuel = 'r';
        }
        break;

    case 'l':
        if (partie->plateau.direction_actuel != 'r')
        {

            pos_q = partie->plateau.snack[partie->plateau.taille_Snack - 1];

            for (i = partie->plateau.taille_Snack - 1; i > 0; i--)
            {
                partie->plateau.snack[i] = partie->plateau.snack[i - 1];
            }
            partie->plateau.snack[0].y--;

            if (partie->plateau.snack[0].y < 0)
            {
                partie->plateau.snack[0].y = partie->plateau.nb_colonne - 1;
            }

            for (i = 1; i < partie->plateau.taille_Snack; i++)
            {
                pos.x = partie->plateau.snack[i].x;
                pos.y = partie->plateau.snack[i].y;
                partie->plateau.matrice[pos.x][pos.y].element = SERPENT_CORPS;
            }

            if (partie->plateau.matrice[partie->plateau.snack[0].x][partie->plateau.snack[0].y].element == FRUIT)
            {
                partie->plateau.matrice[pos_q.x][pos_q.y].element = SERPENT_CORPS;
                partie->plateau.taille_Snack++;
                partie->plateau.snack[partie->plateau.taille_Snack - 1] = pos_q;
                partie->plateau.matrice[partie->plateau.snack[0].x][partie->plateau.snack[0].y].element = VIDE;
                partie->Score++ ; 
                placer_fruit(&partie->plateau);
            }
            else
            {
                partie->plateau.matrice[pos_q.x][pos_q.y].element = VIDE;
            }
            partie->plateau.matrice[partie->plateau.snack[0].x][partie->plateau.snack[0].y].element = SERPENT_TETE;
            partie->plateau.direction_actuel = 'l';
        }
        break;
    default:
        break;
    }
}

void gerer_deplacement(Partie *partie, int *temps)
{
    MLV_Keyboard_modifier mod;
    MLV_Keyboard_button button;
    MLV_Event event;
    MLV_Button_state state;
    Position pos;
    char direction = 'p';
    event = MLV_get_event(&button, &mod, NULL, NULL, NULL, &pos.x, &pos.y, NULL, &state);
    direction = partie->plateau.direction_actuel;
    if (event == MLV_KEY && state == MLV_PRESSED)
    {

        switch (button)
        {
        case MLV_KEYBOARD_UP:
            direction = 'u';
            break;

        case MLV_KEYBOARD_DOWN:
            direction = 'd';
            break;

        case MLV_KEYBOARD_RIGHT:
            direction = 'r';

            break;

        case MLV_KEYBOARD_LEFT:
            direction = 'l';

            break;

        default:
            break;
        }
        (*temps) = 6;
    }
    else
    {
        direction = partie->plateau.direction_actuel;
    }
    (*temps)++;

    if ((*temps) == 7)
    {
        deplacement_snack(partie, direction);
        (*temps) = 0;
    }
}

int affichage_Corps_Snack(Plateau plateau)
{
    MLV_Image *image_Corp;
    int i, j;

    if ((image_Corp = MLV_load_image("/home/asma/Téléchargements/ChatGPT Image 23 nov. 2025, 18_32_27.png")) == NULL)
    {
        printf(" Erreur dans le chargement de l'image de Corps de snack dans le fichier Snack.c \n");
        return -1;
    }

    MLV_resize_image(image_Corp, TAILLE_CASE, TAILLE_CASE);

    for (i = 0; i < plateau.nb_ligne; i++)
    {
        for (j = 0; j < plateau.nb_colonne; j++)
        {
            if (plateau.matrice[i][j].element == SERPENT_CORPS)
            {
                MLV_draw_image(image_Corp, debut_y + j * TAILLE_CASE, debut_x + i * TAILLE_CASE);
            }
        }
    }

    return 1;
}

void reinitialiser_position_snack(Plateau *plateau)
{
Position pos ; 
pos = plateau->snack[1];
plateau->matrice[plateau->snack[0].x][plateau->snack[0].y].element = SERPENT_CORPS ;
if ( plateau->matrice[pos.x+1][pos.y].element == VIDE) {
    plateau->snack[0].x = pos.x +1 ; 
    plateau->snack[0].y = pos.y ; 
}
else if ( plateau->matrice[pos.x-1][pos.y].element == VIDE) {
    plateau->snack[0].x = pos.x -1 ; 
    plateau->snack[0].y = pos.y ; 
}
else if ( plateau->matrice[pos.x][pos.y+1].element == VIDE) {
    plateau->snack[0].x = pos.x  ; 
    plateau->snack[0].y = pos.y +1 ; 
}
else if ( plateau->matrice[pos.x][pos.y-1].element == VIDE) {
    plateau->snack[0].x = pos.x  ; 
    plateau->snack[0].y = pos.y -1 ; 
}

plateau->matrice[plateau->snack[0].x][plateau->snack[0].y].element = SERPENT_TETE ;
}

/*
void reinitialiser_position_snack(Plateau *plateau)
{


    int i;
    Position pos;
    for (i = 0; i < plateau->taille_Snack; i++)
    {
        plateau->matrice[plateau->snack[i].x][plateau->snack[i].y].element = VIDE;
    }
    pos.x = LIGNE_MAX / 2;
    pos.y = COLONNE_MAX / 2;
    plateau->snack[0] = pos;
    plateau->matrice[pos.x][pos.y].element = SERPENT_TETE;

    switch (plateau->direction_actuel)
    {
    case 'r':

        for (i = 1; i < plateau->taille_Snack; i++)
        {
            plateau->snack[i].x = pos.x;
            plateau->snack[i].y = pos.y + i;
            plateau->matrice[plateau->snack[i].x][plateau->snack[i].y].element = SERPENT_CORPS;
        }
        break;
    case 'l':
        for (i = 1; i < plateau->taille_Snack; i++)
        {
            plateau->snack[i].x = pos.x;
            plateau->snack[i].y = pos.y - i;
            plateau->matrice[plateau->snack[i].x][plateau->snack[i].y].element = SERPENT_CORPS;
        }
        break;
    case 'u':

        for (i = 1; i < plateau->taille_Snack; i++)
        {
            plateau->snack[i].x = pos.x - i;
            plateau->snack[i].y = pos.y;
            plateau->matrice[plateau->snack[i].x][plateau->snack[i].y].element = SERPENT_CORPS;
        }
        break;
    case 'd':

        for (i = 1; i < plateau->taille_Snack; i++)
        {
            plateau->snack[i].x = pos.x + i;
            plateau->snack[i].y = pos.y;
            plateau->matrice[plateau->snack[i].x][plateau->snack[i].y].element = SERPENT_CORPS;
        }
        break;
    default:
        break;
    }
}*/

int collision_tete_corps_serpant(Partie *partie)
{
    Position pos_tete;
    int i;
    pos_tete = partie->plateau.snack[0];

    for (i = 1; i < partie->plateau.taille_Snack; i++)
    {
        if (partie->plateau.snack[i].x == pos_tete.x && partie->plateau.snack[i].y == pos_tete.y)
        {
            partie->Vie -= 1;
            reinitialiser_position_snack(&partie->plateau);
            partie->plateau.direction_actuel = 'p';
            return 1;
        }
    }

    return 0;
}
