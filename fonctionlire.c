#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "fonctionlire.h"
#define chemin "trajets.csv"


// fonctions pour lire le fichier csv
//ayoub et ranya
int lirefichiercsv(Trajet liste_trajets[],int * nbtrajet)
{
    /*J'ouvre le fichier csv*/
    FILE * fic = fopen(chemin,"r") ;
    if( fic == NULL)
    {
        perror("fopen") ;
        exit(EXIT_FAILURE) ;
    }


    /*Tant que ce n'est pas la fin du fichier*/
    while (!feof(fic))
    {
        /*Je lit le numbus associé à la ligne encours de lecture*/
        int numbus  = lire_numbus(fic) ;
        if(numbus!=EOF)
        {
            /*Je stocke l'info*/
            liste_trajets[*nbtrajet].numBus = numbus ;
            fgetc(fic);

            /*Je lis les infos villeDepart & villeArrivee*/
            lire_chaine(fic,chainMaxSize,liste_trajets[*nbtrajet].villeDepart);
            lire_chaine(fic,chainMaxSize,liste_trajets[*nbtrajet].villeArrivee);

            /*Je lis les infos Date & Horaire*/
            liste_trajets[*nbtrajet].datedepart = lire_date(fic) ;
            fgetc(fic);
            liste_trajets[*nbtrajet].horaireDepart = lire_horaire(fic) ;
            fgetc(fic);
            liste_trajets[*nbtrajet].horaireArrivee = lire_horaire(fic) ;

            /*Je lis les clients*/
            int compteurClt = 0;
            char c = fgetc(fic);
            while(c!= EOF && c != '\n')
            {
                /*Je lis un nouveau client et je le stocke*/
                liste_trajets[*nbtrajet].client[compteurClt] = lire_client(fic) ;
                compteurClt++ ;
                c = fgetc(fic);
            }

            /*Je mets à jour le nbClient du trajet*/
            liste_trajets[*nbtrajet].nbClient = compteurClt ;

            /*J'incrémente le nbtrajet*/
            (*nbtrajet)++ ;
        }
    }

    /*Je ferme le fichier*/
    fclose(fic) ;
    printf("Fichier correctement ouvert puis clos \n") ;
    return EXIT_SUCCESS ;
}

// FONCTIONS AUXILLIARES POUR LIRE LES INFOS DU FICHIER CSV
//ranya
int lire_numbus(FILE * fic)
{
    int numbus ;
    int result = fscanf(fic,"%d",&numbus);
    if(result == 1)
    {
        return numbus ;
    }
    return result;
}

//ranya
Date lire_date(FILE * fic)
{
    Date date ;
    date.jour = 0 ;
    date.mois = 0 ;
    date.annee = 0 ;

    fscanf(fic,"%d",&date.jour) ;
    fscanf(fic,"/%d",&date.mois) ;
    fscanf(fic,"/%d",&date.annee) ;

    return date;
}
//ayoub
Horaire lire_horaire(FILE * fic)
{
    /*J'initialise une variable Horaire (-1 est mon indicateur que l'info Horaire n'est pas définie)*/
    Horaire horaire ;
    horaire.heure = -1 ;
    horaire.minute = -1 ;

    /*Je lis les infos sur le fichier*/
    fscanf(fic,"%2d",&horaire.heure) ;
    fscanf(fic,"%2d",&horaire.minute) ;

    return horaire;
}

//ayoub
Client lire_client(FILE * fic)
{
    /*J'initialise une variable Client*/
    Client clt ;
    clt.id = 0 ;
    clt.nom[0] = '\0' ;
    clt.prixb = 0 ;

    /*Je lis l'info id*/
    fscanf(fic,"%d",&clt.id);
    fgetc(fic) ;

    /*Je lis l'info nom*/
    char c = fgetc(fic);
    int i = 0 ;
    while(c!= EOF && c != ':' && c != '\n')
    {
        clt.nom[i]=c ;
        i++ ;
        c = fgetc(fic) ;
    }
    clt.nom[i]='\0';

    /*Je dois vérifier si l'info prix est définie ou pas*/
    c = fgetc(fic) ;
    if(c == '\n')
    {
        ungetc(c,fic);
        return clt;
    }

    /*Je lis l'info prix*/
    ungetc(c,fic);//remise du caractère lu à la ligne 135
    fscanf(fic,"%lf",&clt.prixb);

    return clt ;
}

//ayoub
void lire_chaine(FILE * fic, int taillechaine, char info[taillechaine])
{
    /*Tant que ce n'est pas la fin du fichier
      et ce n'est pas le caractère ','
      alors je récupère le caratère lu et je le stocke*/
    char c = fgetc(fic);
    int i = 0;
    while(c != EOF && c!= ',')
    {
        /*Je vérifie que je ne dépasse pas la taille prévue à info*/
        if(i<taillechaine-1)
        {
            info[i]=c;
            i++;
        }
        c = fgetc(fic);
    }
    info[i]='\0';
}
