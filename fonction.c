#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "fonction.h"
#include "fonctionbis.h"
#include "affiche.h"
#include "fonctiontri.h"


//Question 1: Affichage de tous les trajets
//ranya
void affiche_trajets(int nbtrajet,Trajet liste_trajets[nbtrajet])
{
    printf("--------------------------------------------------------------------------------------------------------------------------------\n");
    printf("********************************************************Trajets pr%cvus**********************************************************\n",130);
    printf("--------------------------------------------------------------------------------------------------------------------------------\n");
    printf("   Ville de d%cpart   |   Ville d'arriv%ce   |   Date de d%cpart   |    Date arriv%ce    |  Horaires d%cpart   |  Horaire arriv%ce   |\n",130,130,130,130,130,130);
    printf("--------------------------------------------------------------------------------------------------------------------------------\n");

    for(int k=0; k<nbtrajet; k++)
    {
        affiche_info_trajet(liste_trajets[k]);
    }
}


//Question 2: Informations sur un trajet à partir d'un numéro de bus
//ayoub
void cherche_et_affiche_trajet(int nbtrajet,Trajet liste_trajets[nbtrajet])
{
    int numbus,i=0,trouve = 0 ;

    /*Je demande à l'utilisateur de rentrer un numéro de bus*/
    printf("Entrez un num%cro de bus: ",130) ;
    scanf("%d",&numbus) ;

    /*Je récupère l'indice du bus dans le tableau liste_trajets en se basant sur l'info numbus donnée par l'utilisateur*/
    i = ind_trajet_a_partir_numbus(nbtrajet,liste_trajets,numbus);

    /*Je vérifie que numbus est valide (il correspond bien à un trajet prévu)*/
    if(i != -1)
    {
        /*J'affiche les infos départ/arrivée du trajet*/
        printf("\n--------------------------------------------------------------------------------------------------------------------------------\n");
        printf("********************************************************Trajet Infos**********************************************************\n");
        printf("--------------------------------------------------------------------------------------------------------------------------------\n");
        printf("   Ville de d%cpart   |   Ville d'arriv%ce   |   Date de d%cpart   |    Date arriv%ce    |  Horaire d%cpart    |  Horaire arriv%ce   |\n",130,130,130,130,130,130);
        printf("--------------------------------------------------------------------------------------------------------------------------------\n");
        affiche_info_trajet(liste_trajets[i]) ;
        printf("\n");

        /*J'affiche les infos des clients*/
        printf("--------------------------------------------------------------------------------------------------------------------------------\n");
        printf("************************************************ Passagers pr%csents %c bord du bus **********************************************\n",130,133);
        printf("--------------------------------------------------------------------------------------------------------------------------------\n");
        affiche_clients_trajet(liste_trajets[i]);
    }
    else
    {
        printf("Le num%cro du bus saisi [%d] est incorrect",130,numbus);
    }
}

//Question3: Affichage de tous les trajets triés par ville et date de départ --> dans fonctiontri.h
//ranya


//Question 4: Ajout ou suppresion d'un client à partir d'un numéro de bus
//ayoub
void ajout_supression_clt(int nbtrajet, Trajet liste_trajets[nbtrajet])
{
    int i,id,choix,numbus ;

    /*Je demande à l'utilisateur de rentrer un numéro de bus*/
    printf("Entrez un num%cro de bus: ",130) ;
    scanf("%d",&numbus) ;

    /*Je récupère l'indice du bus dans le tableau liste_trajets en se basant sur l'info numbus donnée par l'utilisateur*/
    i = ind_trajet_a_partir_numbus(nbtrajet,liste_trajets,numbus);

    /*Je vérifie que numbus est valide (il correspond bien à un trajet prévu)*/
    if(i != -1)
    {
        /*J'affiche les options: Ajout ou suppression d'un client*/
        printf("1.Ajout d'un client\n") ;
        printf("2.Suppression d'un client\n") ;

        /*Je lis le choix de l'utilisateur*/
        printf("\nEntrez votre choix: ");
        scanf("%d",&choix) ;

        /*Je vérifie que le choix utilisateur est valide*/
        if(choix == 1 || choix == 2)
        {
            /*Selon choix, je lance l'action et j'affiche les clients du trajet*/
            if(choix == 1)
            {
                ajout_clt(&liste_trajets[i]) ;
            }
            else
            {
                suprimer_clt(&liste_trajets[i]) ;
            }
        }
        else
        {
            printf("\nLe num%cro saisie [%d] est incorrect\n",130,choix) ;
        }
    }
    else
    {
        printf("Le num%cro du bus saisi [%d] est incorrect",130,numbus);
    }
}

//Question 5: Modification ou ajout du nom d'un client ou du prix de son billet
//ayoub
void modif_clt_infos(int nbtrajet, Trajet liste_trajets[nbtrajet])
{
    int i,id,choix,numbus ;
    double prixb ;
    char nom[chainMaxSize] ;

    /*Je demande à l'utilisateur de rentrer un numéro de bus*/
    printf("Entrez un num%cro de bus: ",130) ;
    scanf("%d",&numbus) ;

    /*Je récupère l'indice du bus dans le tableau liste_trajets en se basant sur l'info numbus donnée par l'utilisateur*/
    i = ind_trajet_a_partir_numbus(nbtrajet,liste_trajets,numbus) ;

    /*Je vérifie que numbus est valide (il correspond bien à un trajet prévu)*/
    if(i != -1)
    {
        /*Je demande à l'utilisateur de rentrer le numéro du client à modifier*/
        printf("Saisissez l'id du client %c modifier: ",133);
        scanf("%d",&id) ;

        /*Je cherche l'indice du client en se basant sur l'info id*/
        int indice_clt = ind_client_a_partir_clientid(liste_trajets[i].nbClient,liste_trajets[i].client,id);

        /*Je vérifie que l'id donné est valide (il correspond bien à un client du trajet)*/
        if(indice_clt != -1)
        {
            /*J'affiche les options possibles*/
            printf("1.Modification ou Ajout du nom d'un client\n") ;
            printf("2.Modification ou Ajout du prix d'un client\n") ;
            printf("3.Modification ou Ajout du nom et du prix d'un client\n") ;

            /*Je lis le choix de l'utilisateur*/
            printf("\nEntrez votre choix: ");
            scanf("%d",&choix) ;

            /*Je teste le choix*/
            if(choix == 1)
            {
                /*Je demande à rentrer le nouveau nom et je modifie l'info sur le client*/
                printf("Saisissez le nouveau nom du client: ") ;
                lire_chaine_avec_espace(chainMaxSize,nom) ;
                strcpy(liste_trajets[i].client[indice_clt].nom,nom);
            }
            else if(choix == 2)
            {
                /*Je demande à rentrer le prix et je modifie l'info sur le client*/
                printf("Saisissez le prix du billet: ") ;
                scanf("%lf",&prixb) ;
                liste_trajets[i].client[indice_clt].prixb = prixb ;
            }
            else if(choix == 3)
            {
                /*Je demande à rentrer le nouveau nom et je modifie l'info sur le client*/
                printf("Saisissez le nouveau nom du client: ") ;
                lire_chaine_avec_espace(chainMaxSize,nom) ;
                strcpy(liste_trajets[i].client[indice_clt].nom,nom);

                /*Je demande à rentrer le prix et je modifie l'info sur le client*/
                printf("Saisissez le prix du billet: ") ;
                scanf("%lf",&prixb) ;
                liste_trajets[i].client[indice_clt].prixb = prixb ;
            }

            if(choix == 1 || choix == 2 || choix == 3)
            {
                /*j'affiche les clients du trajet*/
                affiche_clients_trajet(liste_trajets[i]) ;
            }
        }
        else
        {
            printf("L'identifiant saisi [%d] est incorrect\n",id);
            return;
        }
    }
    else
    {
        printf("Le num%cro du bus saisi [%d] est incorrect",130,numbus);
    }
}

//Question 6: Sauvegarde des données dans un fichier
//ranya
void sauvegarder_trajets(int nbtrajet, Trajet liste_trajets[nbtrajet])
{
    /*J'ouvre le fichier en mode écriture*/
    FILE *f = fopen(chemin2, "w");

    /*Je vérifie l'ouverture du fichier*/
    if(f == NULL)
    {
        printf("Erreur lors de la cr%cation du fichier.\n",130);
    }
    else
    {
        /*Je boucle sur les trajets pour les écrire dans le fichier*/
        for(int k = 0; k < nbtrajet; k++)
        {
            /*J'écris les info numbus, villeDepart, villeArrivee et datedepart*/
            fprintf(f, "%d,%s,%s,%02d/%02d/%04d,",
                        liste_trajets[k].numBus,
                        liste_trajets[k].villeDepart,
                        liste_trajets[k].villeArrivee,
                        liste_trajets[k].datedepart.jour,
                        liste_trajets[k].datedepart.mois,
                        liste_trajets[k].datedepart.annee);

            /*Je tiens compte du fait que l'info horaireDepart ne soit pas définie*/
            if(liste_trajets[k].horaireDepart.heure != -1)
            {
                fprintf(f, "%02d%02d,",
                        liste_trajets[k].horaireDepart.heure,
                        liste_trajets[k].horaireDepart.minute);
            }
            else fprintf(f, ",");

            /*Je tiens compte du fait que l'info horaireArrivee ne soit pas définie*/
            if(liste_trajets[k].horaireArrivee.heure != -1)
            {
                fprintf(f, "%02d%02d",
                        liste_trajets[k].horaireArrivee.heure,
                        liste_trajets[k].horaireArrivee.minute);
            }

            /*J'écris les infos des clients du trajet*/
            for(int c = 0; c < liste_trajets[k].nbClient; c++)
            {
                fprintf(f, ",%d:%s:%.2lf",
                        liste_trajets[k].client[c].id,
                        liste_trajets[k].client[c].nom,
                        liste_trajets[k].client[c].prixb);
            }

            /*Je marque la fin de ligne du trajet*/
            fprintf(f, "\n");
        }

        /*Fermeture du fichiert*/
        fclose(f);
        printf("Donn%ces sauvegard%ces dans le fichier %s\n",130,130, chemin2);
    }
}

//Question 7: Filtre sur les trajets partant d'une ville, à une date, ou qui arrive le lendemain
//ranya
void filtre_trajets(int nbtrajet, Trajet liste_trajets[nbtrajet])
{
    int choix;

    /*J'affiche les options de la commande*/
    printf("1.Filtre par ville de d%cpart\n",130);
    printf("2.Filtre par date de d%cpart\n",130);
    printf("3.Filtre sur les trajets arrivant le lendemain\n");

    /*Je demande à l'utilisateur de rentrer un choix*/
    printf("\nEntrez votre choix: ");
    scanf("%d",&choix);

    /*Je vérifie que le choix est valide*/
    if (choix==1 || choix==2 || choix==3)
    {
        if (choix==1)
        {
            char villedep[chainMaxSize] ;

            /*Je demande à l'utilisateur de rentrer une ville de départ*/
            printf("Entrez une ville de d%cpart: ",130);
            lire_chaine_avec_espace(chainMaxSize,villedep);

            /*Je boucle sur les trajets, si la chaine donnée par l'utilisateur est dans la chaine villeDepart
              Alors on affiche le trajet*/
            int nbr_trajets_trouves = 0;
            for (int i=0; i < nbtrajet; i++)
            {
                if (chaine_present(liste_trajets[i].villeDepart,villedep)!=0)
                {
                    if(nbr_trajets_trouves == 0)
                    {
                        printf("--------------------------------------------------------------------------------------------------------------------------------\n");
                        printf("********************************************************Trajets pr%cvus**********************************************************\n",130);
                        printf("--------------------------------------------------------------------------------------------------------------------------------\n");
                        printf("   Ville de d%cpart   |   Ville d'arriv%ce   |   Date de d%cpart   |    Date arriv%ce    |  Horaire d%cpart    |  Horaire arriv%ce   |\n",130,130,130,130,130,130);
                        printf("--------------------------------------------------------------------------------------------------------------------------------\n");
                    }
                    affiche_info_trajet(liste_trajets[i]);
                    nbr_trajets_trouves++;
                }
            }
            if(nbr_trajets_trouves == 0) printf("\nAucun trajet trouv%c",130);
        }
        else if (choix==2)
        {
            /*Je demande à l'utilisateur de rentrer une date*/
            Date d = lire_date_saisie();

           /*Je boucle sur les trajets, si la date donnée par l'utilisateur correspond à l'info datedepart
              Alors on affiche le trajet
            */
            int nbr_trajets_trouves = 0;
            for (int i=0; i < nbtrajet; i++)
            {
                if ((d.jour == 0 || liste_trajets[i].datedepart.jour == d.jour)
                    && (d.mois == 0 || liste_trajets[i].datedepart.mois == d.mois)
                    && (d.annee == 0 || liste_trajets[i].datedepart.annee == d.annee))
                {
                    if(nbr_trajets_trouves == 0)
                    {
                        printf("--------------------------------------------------------------------------------------------------------------------------------\n");
                        printf("********************************************************Trajets pr%cvus**********************************************************\n",130);
                        printf("--------------------------------------------------------------------------------------------------------------------------------\n");
                        printf("   Ville de d%cpart   |   Ville d'arriv%ce   |   Date de d%cpart   |    Date arriv%ce    |  Horaire d%cpart    |  Horaire arriv%ce   |\n",130,130,130,130,130,130);
                        printf("--------------------------------------------------------------------------------------------------------------------------------\n");
                    }
                    affiche_info_trajet(liste_trajets[i]);
                    nbr_trajets_trouves++;
                }
            }
            if(nbr_trajets_trouves == 0) printf("\nAucun trajet trouv%c",130);
        }
        else //==3
        {
            affichage_trjt_lendemain(nbtrajet,liste_trajets);
        }
    }
    else
    {
        printf("\nLe num%cro saisie [%d] est incorrect\n",130,choix) ;
    }
}

//Question 8: Filtre sur les trajets combinant ville de départ, ville d'arrivée, date de départ
//ayoub
void filtre_ville_date(int nbtrajet, Trajet liste_trajets[nbtrajet])
{
    char VilleDep[chainMaxSize] ;
    char VilleArr[chainMaxSize] ;

    /*Je demande à l'utilisateur de rentrer une ville de départ*/
    printf("Entrez une ville de d%cpart: ",130);
    lire_chaine_avec_espace(chainMaxSize,VilleDep);

    /*Je demande à l'utilisateur de rentrer une ville d'arrivée*/
    printf("Entrez une ville d'Arriv%ce: ",130);
    lire_chaine_avec_espace(chainMaxSize,VilleArr);

    /*Je demande à l'utilisateur de rentrer une date de départ*/
    Date d = lire_date_saisie();

   /*Je boucle sur les trajets, si le trajet correspond aux infos données
      Alors on l'affiche*/
    int nbr_trajets_trouves = 0;
    for(int i=0; i<nbtrajet; i++)
    {
        if((d.jour == 0 || liste_trajets[i].datedepart.jour == d.jour)
           && (d.mois == 0 || liste_trajets[i].datedepart.mois == d.mois)
           && (d.annee == 0 || liste_trajets[i].datedepart.annee == d.annee)
           && chaine_present(liste_trajets[i].villeDepart,VilleDep)!=0
           && chaine_present(liste_trajets[i].villeArrivee,VilleArr)!=0)
        {
           if(nbr_trajets_trouves == 0)
           {
                printf("--------------------------------------------------------------------------------------------------------------------------------\n");
                printf("********************************************************Trajets pr%cvus**********************************************************\n",130);
                printf("--------------------------------------------------------------------------------------------------------------------------------\n");
                printf("   Ville de d%cpart   |   Ville d'arriv%ce   |   Date de d%cpart   |    Date arriv%ce    |  Horaire d%cpart    |  Horaire arriv%ce   |\n",130,130,130,130,130,130);
                printf("--------------------------------------------------------------------------------------------------------------------------------\n");
           }
           affiche_info_trajet(liste_trajets[i]) ;
           nbr_trajets_trouves ++ ;
        }
    }

    if(nbr_trajets_trouves == 0) printf("\nAucun trajet trouv%c",130);
}

int supprimer_trajets_avec_ca_negatif(int nbtrajet, Trajet liste_trajets[nbtrajet])
{
    int nv_nbtrajet = nbtrajet,nbr_trajets_supprimer = 0;
    for(int i=0; i<nv_nbtrajet;)
    {
        //Je calcule le ciffre d'affaires
        liste_trajets[i].chiffreAffaire = somme_prix_billet(&liste_trajets[i]) - cout_trajet(&liste_trajets[i]) ;

        //Si le chiffre d'affaires est négatif
        if(liste_trajets[i].chiffreAffaire < 0)
        {
           if(nbr_trajets_supprimer == 0)
           {
                printf("--------------------------------------------------------------------------------------------------------------------------------\n");
                printf("*******************************************************Trajets supprim%cs********************************************************\n",130);
                printf("--------------------------------------------------------------------------------------------------------------------------------\n");
                printf("   Ville de d%cpart   |   Ville d'arriv%ce   |   Date de d%cpart   |    Date arriv%ce    |  Horaire d%cpart    |  Horaire arriv%ce   |\n",130,130,130,130,130,130);
                printf("--------------------------------------------------------------------------------------------------------------------------------\n");
           }
           affiche_info_trajet(liste_trajets[i]) ;

           /*Je place le trajet à la fin du tableau*/
            liste_trajets[i] = liste_trajets[nv_nbtrajet -1];
           //je maj nv_nbtrajet et nbr_trajets_supprimer
           nv_nbtrajet --;
           nbr_trajets_supprimer++;
        }
        else i++;
    }
    printf("\n  --> %d Trajets supprim%cs\n",nbr_trajets_supprimer,130);

    return nv_nbtrajet ;
}
