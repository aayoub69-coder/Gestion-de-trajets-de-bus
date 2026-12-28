#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "affiche.h"
#include "fonction.h"
#include "fonctiontri.h"

/*Menu d'accueil*/
//Ayoub
void affiche_accueil(int nbtrajet, Trajet liste_trajets[nbtrajet])
{
    int choix ;
    /*On définit les couleurs de la console couleur de fond et couleur police*/
    system("COLOR 70");

    /*On vide la console*/
    system("cls");

    /*On affiche l'en-tête*/
    affiche_en_tete();

   /*On affiche le menu de d'accueil avec toutes les fonctionnalités proposées*/
    printf("     -------------------------------------------------------------------------------------------------------------------\n");
    printf("     |\t                                                                                       \t\t\t\t|\n");
    printf("     |\t 1.Affichage de tous les trajets                                                       \t\t\t\t|\n");
    printf("     |\t 2.Informations sur un trajet %c partir d'un num%cro de bus                            \t\t\t\t|\n",133,130);
    printf("     |\t 3.Affichage de tous les trajets tri%cs par ville et date de d%cpart                   \t\t\t\t|\n",130,130);
    printf("     |\t 4.Ajout ou Suppression d'un client %c partir d'un num%cro de bus                      \t\t\t\t|\n",133,130);
    printf("     |\t 5.Modification ou ajout du nom d'un client ou du prix de son billet                   \t\t\t\t|\n");
    printf("     |\t 6.Sauvegarde des donn%ces dans un fichier                                             \t\t\t\t|\n",130);
    printf("     |\t 7.Filtre sur les trajets partant d'une ville, %c une date, ou qui arrive le lendemain \t\t\t\t|\n",133);
    printf("     |\t 8.Filtre sur les trajets combinant ville de d%cpart, ville d'arriv%ce, date de d%cpart\t\t\t\t|\n",130,130,130);
    printf("     |\t 9.Trajets tri%cs par chiffre d'affaires                                               \t\t\t\t|\n",130);
    printf("     |\t 10.Suppresion des bus ayant un chiffre d'affaires n%cgatif                             \t\t\t\t|\n",130);
    printf("     |\t 11.Exit                                                                               \t\t\t\t|\n");
    printf("     |\t                                                                                       \t\t\t\t|\n");
    printf("     -------------------------------------------------------------------------------------------------------------------\n");

    /*On lit le choix utilisateur*/
    printf("\n\tEntrez votre choix: ");
    scanf("%d",&choix);

    switch(choix)
    {
    case 1:
        system("cls") ;
        affiche_en_tete() ;
        affiche_trajets(nbtrajet,liste_trajets) ;
        break;
    case 2:
        system("cls") ;
        affiche_en_tete() ;
        cherche_et_affiche_trajet(nbtrajet,liste_trajets) ;
        break;
    case 3:
        system("cls") ;
        affiche_en_tete() ;
        affiche_trajets_tries(nbtrajet,liste_trajets) ;
        break;
    case 4:
        system("cls") ;
        affiche_en_tete() ;
        ajout_supression_clt(nbtrajet,liste_trajets) ;
        break;
    case 5:
        system("cls") ;
        affiche_en_tete() ;
        modif_clt_infos(nbtrajet,liste_trajets) ;
        break;
    case 6:
        system("cls") ;
        affiche_en_tete() ;
        sauvegarder_trajets(nbtrajet,liste_trajets) ;
        break;
    case 7:
        system("cls") ;
        affiche_en_tete() ;
        filtre_trajets(nbtrajet,liste_trajets) ;
        break;
    case 8:
        system("cls") ;
        affiche_en_tete() ;
        filtre_ville_date(nbtrajet,liste_trajets) ;
        break;
    case 9:
        system("cls") ;
        affiche_en_tete() ;
        tri_chiffre_affaire(nbtrajet,liste_trajets) ;
        break;
    case 10:
        system("cls") ;
        affiche_en_tete() ;
        nbtrajet = supprimer_trajets_avec_ca_negatif(nbtrajet, liste_trajets) ;
        break;
    case 11:
        return;
    default:
        printf("Le num%cro saisi [%d] est incorrect\n",130, choix) ;
    }

    /*On affiche le menu du fin*/
    affiche_fin(nbtrajet,liste_trajets);
}

/*Menu de fin*/
void affiche_fin(int nbtrajet, Trajet liste_trajets[nbtrajet])
{
    system("COLOR 70");
    int choix ;

    /*On affiche les options*/
    printf("\n1.Accueil\n2.Exit\n") ;

    /*On lit le choix utilisateur*/
    printf("Entrez votre choix: ") ;
    scanf("%d",&choix) ;

    if(choix == 1)
    {
        affiche_accueil(nbtrajet,liste_trajets) ;
    }
    else if(choix == 2)
    {
        return;
    }
    else
    {
         printf("Le num%cro saisi [%d] est incorrect\n",130, choix) ;
         affiche_fin(nbtrajet,liste_trajets) ;
    }
}

/*Menu d'en-tête*/
void affiche_en_tete()
{
    printf("     -------------------------------------------------------------------------------------------------------------------\n");
    printf("     |\t\t\t\t\t\t\t               \t\t\t\t\t\t\t|\n");
    printf("     |\t\t\t\t\t\t\t Horizons bus  \t\t\t\t\t\t\t|\n");
    printf("     |\t\t\t\t\t\t\t Ranya & Ayoub \t\t\t\t\t\t\t|\n");
    printf("     |\t\t\t\t\t\t\t               \t\t\t\t\t\t\t|\n");
    printf("     -------------------------------------------------------------------------------------------------------------------\n");
}
