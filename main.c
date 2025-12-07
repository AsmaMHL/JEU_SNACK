#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#include "Header/structures.h"
#include "Header/snack.h"
#include "Header/plateau.h"
#include "Header/fruit.h"
#include "Header/partie.h"

int main()
{
    Partie partie;
    int continuer = 1;
    int temps = 0;
    srand(time(NULL));

    initialisation_partie(&partie, 1);
    MLV_create_window("snack", "Snack", 1400, 950);

    while (continuer)
    {
        if (!affichage_partie(partie))
        {
            exit(EXIT_FAILURE);
        }

        gerer_deplacement(&partie, &temps);
        collision_tete_corps_serpant(&partie);
        MLV_actualise_window();
        MLV_clear_window(MLV_COLOR_BLACK);
    }

    MLV_free_window();
    exit(EXIT_SUCCESS);
}