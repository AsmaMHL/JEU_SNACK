#include "../Header/partie.h"
/*
typedef struct
{
    Plateau plateau ;
    int Score ;
    int temps ;
    int Vie ;
    int niveau ;
} Partie;



*/

void initialisation_partie(Partie *partie, int niveau)
{

    initialisation_plateau(&partie->plateau);
    partie->Score = 0;
    partie->Vie = 3;
    partie->temps = 0;
    partie->niveau = niveau;
}

int affichage_partie(Partie partie)
{
    char Score [30];
    char vie [30];
    affichage_plateau(partie.plateau);

    if (afficher_tete_snack(partie.plateau) == -1)
    {
        return 0;
    }

    if (afficher_Fruit(partie.plateau) == -1)
    {
        return 0;
    }

    if (affichage_Corps_Snack(partie.plateau) == -1)
    {
        return 0;
    }

    sprintf(Score, "Score : %d ", partie.Score);
    sprintf(vie, "Vie : %d ", partie.Vie);

    MLV_draw_text(15, 20, Score, MLV_COLOR_YELLOW1);
    MLV_draw_text(300, 20, vie, MLV_COLOR_RED);

    return 1;
}