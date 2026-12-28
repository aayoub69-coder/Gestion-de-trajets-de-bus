#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "fonctiontri.h"
#include "fonctionbis.h"
#include "fonction.h"

//question 3:Fonction pour trier les trajets par villes et dates de depart
//ranya
void affiche_trajets_tries(int nbtrajet, Trajet liste_trajets[nbtrajet])
{
    for(int i = 0; i < nbtrajet - 1; i++)
    {
        for(int j = i + 1; j < nbtrajet; j++)
        {
            int echange = 0;

            //je commence par comparer les villes pour les mettre par ordre alphabétique
            if(stricmp(liste_trajets[i].villeDepart, liste_trajets[j].villeDepart) > 0)
            {
                //si une ville est avant l'autre on echange les deux villes
                echange = 1;
            }
            //Si villes sont égales, on compare par date
            else if(strcmp(liste_trajets[i].villeDepart, liste_trajets[j].villeDepart) == 0)
            {
                //si une année est apres l'autre alors on echange les deux
                if(liste_trajets[i].datedepart.annee > liste_trajets[j].datedepart.annee)
                    echange = 1;
                //mais si elles sont égales, on va regarder par rapport au mois
                else if(liste_trajets[i].datedepart.annee == liste_trajets[j].datedepart.annee)
                {
                    //si un mois est plus grand que l'autre alors on échange
                    if(liste_trajets[i].datedepart.mois > liste_trajets[j].datedepart.mois)
                        echange = 1;
                    //donc si plus petit on echange pas mais si les mois sont egaux, on regarde le jour
                    else if(liste_trajets[i].datedepart.mois == liste_trajets[j].datedepart.mois)
                    {
                        //si le jour i est plus grand que jour de j on echange
                        if(liste_trajets[i].datedepart.jour > liste_trajets[j].datedepart.jour)
                            echange = 1;
                    }
                }
            }

            //pour échanger
            if(echange ==1)
            {
                Trajet tmp = liste_trajets[i];
                liste_trajets[i] = liste_trajets[j];
                liste_trajets[j] = tmp;
            }
        }
    }

    //Je reutilise la fonction pour afficher les trajets
    affiche_trajets(nbtrajet,liste_trajets);
}

//question 9: Tri des trajets selon le chiffre d'affaires
//ayoub
void tri_chiffre_affaire(int nbtrajet, Trajet liste_trajets[nbtrajet])
{
    double tmp ;
    Trajet tmp2 ;
    int imini ;

    /*Je boucle sur les Trajet pour calculer leurs chiffres d'affaires*/
    for(int i=0; i<nbtrajet; i++)
    {
        liste_trajets[i].chiffreAffaire = somme_prix_billet(&liste_trajets[i]) - cout_trajet(&liste_trajets[i]) ;
    }

    /*Je tri le tableau liste_trajets selon l'info chiffreAffaire (tri rapide)*/
    tri_rapide_trajets_selon_chiffreaffaire(nbtrajet,liste_trajets,0,nbtrajet-1);
    //tri_selection_trajets_selon_chiffreaffaire(nbtrajet,liste_trajets);

    /*J'affiche les trajets triés*/
    printf("--------------------------------------------------------------------------------------------------------------------------------\n");
    printf("|*****************************************   Trajets tri%cs par Chiffre d'affaires   ********************************************|\n",130);
    printf("--------------------------------------------------------------------------------------------------------------------------------\n");
    printf("   Ville de d%cpart   |   Ville d'arriv%ce   |    Date D%cpart     | Chiffre d'affaires |  Horaire d%cpart    |  Horaire arriv%ce   |\n",130,130,130,130,130);
    printf("--------------------------------------------------------------------------------------------------------------------------------\n");

    for(int i=0; i<nbtrajet; i++)
    {
        Trajet t = liste_trajets[i];
        printf("%20s |%20s |    %02d/%02d/%02d      |",
               t.villeDepart,
               t.villeArrivee,

               t.datedepart.jour,
               t.datedepart.mois,
               t.datedepart.annee);

        if(t.horaireDepart.heure != -1 && t.horaireArrivee.heure != -1)
          printf("    %10.2lf      |",t.chiffreAffaire);
        else  printf("-->  %10.2lf     |",t.chiffreAffaire);

        if(t.horaireDepart.heure != -1)
        {
           printf("        %02d:%02d       |",t.horaireDepart.heure,t.horaireDepart.minute);
        }
        else
        {
           printf("                    |");
        }

        if(t.horaireArrivee.heure != -1)

        {
           printf("        %02d:%02d       |\n",t.horaireArrivee.heure,t.horaireArrivee.minute);
        }
        else
        {
           printf("                    |\n");
        }
    }
}

//ayoub
void echanger(int nbtrajet, Trajet liste_trajets[nbtrajet],int ind1, int ind2)
{
    Trajet tmp = liste_trajets[ind1];
    liste_trajets[ind1] = liste_trajets[ind2];
    liste_trajets[ind2]= tmp;
}

//Utilisée pour le tri rapide
//ayoub
int partition(int nbtrajet, Trajet liste_trajets[nbtrajet], int ideb, int ifin)
{
    int curseur = ideb;
    Trajet pivot = liste_trajets[ifin];
    int i;

    for(i = ideb; i<ifin; i++)
    {
        if(liste_trajets[i].chiffreAffaire <= pivot.chiffreAffaire)
        {
            echanger(nbtrajet,liste_trajets,i,curseur);
            curseur++ ;
        }

        while(curseur < i && liste_trajets[curseur].chiffreAffaire <= pivot.chiffreAffaire)
        {
            curseur++ ;
        }
    }
    echanger(nbtrajet,liste_trajets,curseur,ifin);
    return curseur;
}

//Tri rapide des trajets (selon chiffre d'affaires)
//ayoub
void tri_rapide_trajets_selon_chiffreaffaire(int nbtrajet, Trajet liste_trajets[nbtrajet], int ideb, int ifin)
{
    if (ideb < ifin)
    {
        int pivot = partition(nbtrajet,liste_trajets, ideb, ifin);
        tri_rapide_trajets_selon_chiffreaffaire(nbtrajet,liste_trajets, ideb, pivot - 1);
        tri_rapide_trajets_selon_chiffreaffaire(nbtrajet,liste_trajets, pivot + 1, ifin);
    }
}

//Tri par sélection des trajets (selon chiffre d'affaires)
//ayoub
void tri_selection_trajets_selon_chiffreaffaire(int nbtrajet, Trajet liste_trajets[nbtrajet])
{
    int ind_min;
    for(int i=0; i<nbtrajet-1; i++)
    {
        ind_min=i;
        for(int j=i+1; j<nbtrajet; j++)
        {
            if(liste_trajets[ind_min].chiffreAffaire>liste_trajets[j].chiffreAffaire)
                ind_min=j;
        }

        Trajet tmp = liste_trajets[i] ;
        liste_trajets[i] = liste_trajets[ind_min] ;
        liste_trajets[ind_min] = tmp ;
    }
}

