#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "fonctionlire.h"
#include "affiche.h"

int main()
{
    /*Lecture du fichier csv et stockage des trajets dans le tableau liste_trajets*/
    Trajet liste_trajets[nbTrajetMax];
    int nbtrajet = 0;
    int resultat = lirefichiercsv(liste_trajets,&nbtrajet);

    /*Si la lecture du fichier s'est bien passée
    alors affichage du menu de l'accueil*/
    if(resultat == EXIT_SUCCESS)
    {
        affiche_accueil(nbtrajet,liste_trajets) ;
    }

    return resultat ;
}
