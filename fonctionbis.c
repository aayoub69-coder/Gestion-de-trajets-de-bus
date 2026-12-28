#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "fonctionbis.h"

//question 1
//ranya
int est_bissextile(int annee)
{
    /*Je vérifie si l'année est bissextile*/
    if ((annee % 4 == 0 && annee % 100 != 0) || (annee % 400 == 0))
        return 1;
    else
        return 0;
}

//question 2
//ayoub
int ind_trajet_a_partir_numbus(int nbtrajet,Trajet liste_trajets[nbtrajet], int numbus)//utilisée en q3 aussi
{
    /*Je vérifie si le numbus correspond à un trajet stocké*/
    int i = 0,ind = -1 ;
    while(i<nbtrajet && ind == -1)
    {
        if(liste_trajets[i].numBus == numbus)
            ind = i ;
        else i++ ;
    }

    return ind ;
}

//ayoub
void affiche_clients_trajet(Trajet t)
{
    for(int j = 0; j<t.nbClient; j++)
    {
        printf("\t--> Client [%d:%s:%.2lf]\n",
               t.client[j].id,
               t.client[j].nom,
               t.client[j].prixb);
    }
}


//question 4
//ayoub
void ajout_clt(Trajet* t)
{
    char nom[chainMaxSize] ;
    double prixb ;
    int i = 0 ;

    /*Si le trajet est plein*/
    if((*t).nbClient == nbClientMax)
    {
        printf("Le bus est plein\n") ;
    }
    else
    {
        /*Je cherche un identifiant au nouveau client à ajouter
         * Les clients étant triés par id
         */
        while(i < (*t).nbClient && (*t).client[i].id == i+1)
        {
            i++ ;
        }

        /*Je demande à l'utilisateur de rentrer le nom du client à ajouter*/
        printf("\nEntrez le nom du client: ") ;
        lire_chaine_avec_espace(chainMaxSize,nom) ;

        /*Je demande à l'utilisateur de rentrer le prix */
        printf("Saisissez le prix du billet: ") ;
        scanf("%lf",&prixb) ;

        /*Je décale les clients pour libérer la place du nouveau client
        (le tableau des clients est trié par id*/
        (*t).nbClient++ ;
        for(int j = (*t).nbClient; j > i; j--)
        {
            (*t).client[j] = (*t).client[j-1] ;
        }

        /*J'ajoute le nouveau client à sa bonne place*/
        (*t).client[i].id = i + 1 ;
        strcpy((*t).client[i].nom,nom) ;
        (*t).client[i].prixb = prixb ;

        affiche_clients_trajet(*t) ;
    }
}

//ayoub
void suprimer_clt(Trajet * t)
{
    /*Je demande à l'utilisateur de rentrer l'ID du client à supprimer*/
    int numclient ;
    printf("\nSaisissez le num%cro du client %c supprimer: ",130,133) ;
    scanf("%d",&numclient) ;

    /*Je cherche l'indice du client dont l'id est numclient*/
    int indice_clt = ind_client_a_partir_clientid((*t).nbClient, (*t).client, numclient);

    /*Je vérifie que le client à supprimer existe bien*/
    if(indice_clt != -1)
    {
        /*Je décale les clients*/
        for(int j = indice_clt; j<(*t).nbClient-1; j++)
        {
            (*t).client[j]=(*t).client[j+1] ;
        }
        (*t).nbClient-- ;

        affiche_clients_trajet(*t) ;
    }
    else
    {
        printf("\nLe num%cro client saisi [%d] est invalide \n",130,numclient) ;
    }
}

//ayoub
int ind_client_a_partir_clientid(int nbClients, Client liste_clients[nbClients], int clientid)
{
    int indice_clt = -1, imilieu ;
    int ideb = 0,ifin = nbClients-1 ;
    while(ideb <= ifin && indice_clt == -1)
    {
        imilieu = (ideb+ifin)/2 ;
        if(liste_clients[imilieu].id == clientid )
        {
            indice_clt = imilieu ;
        }
        else if(liste_clients[imilieu].id < clientid)
        {
            ideb = imilieu + 1 ;
        }
        else
        {
            ifin = imilieu - 1 ;
        }
    }

    return indice_clt;
}

//ayoub
void lire_chaine_avec_espace(int n, char chaine[n])
{
    int i = 0 ;
    char c;
    scanf("\n%c",&c);
    while(c != '\n')
    {
        /*Je vérifie la saisie ne dépasse pas taille de la chaine*/
        if(i<n-1)
        {
            chaine[i] = c ;
            i++ ;
        }
        scanf("%c",&c);
    }
    chaine[i] = '\0' ;
}

//ranya
Date lire_date_saisie()
{
    /*Je déclare et j'initialise une date d*/
    Date d ;
    d.jour = 0 ;
    d.mois = 0 ;
    d.annee = 0 ;

    /*Je demande à l'utilisateur de rentrer une date*/
    char chaine_saisie[10] ;
    printf("Entrez une date (format JJ/MM/AAAA):  ",130);
    scanf("%s",chaine_saisie) ;

    /*J'analyse la chaine pour extraire les infos jour, mois, annee*/
    int i=0,nbr = 0,compteur=0 ;
    char c = chaine_saisie[i] ;
    while(c != '\0' && compteur<3)
    {
        if(c == '/')
        {
            if(compteur == 0) d.jour = nbr ;
            else if(compteur == 1) d.mois = nbr ;
            else if(compteur == 2) d.annee = nbr ;
            nbr = 0 ;
            compteur++ ;
        }
        else if(c>= '0' && c <='9')
        {
            nbr = nbr *10 + (c - '0') ;
        }

        i++ ;
        c = chaine_saisie[i] ;
    }

    if(nbr != 0)
    {
        if(compteur == 0) d.jour = nbr ;
        else if(compteur == 1) d.mois = nbr ;
        else if(compteur == 2) d.annee = nbr ;
    }

    return d;
}

//ranya
void affiche_info_trajet(Trajet t)
{
    /*J'initialise par defaut que la date d’arrivée = date de départ */
    int jourArr  = t.datedepart.jour ;
    int moisArr  = t.datedepart.mois ;
    int anneeArr = t.datedepart.annee ;

    /*Si j'ai l'info horaireDepart et horaireArrivee, alors je calcule la date d'arrivée*/
    if(t.horaireDepart.heure != -1 && t.horaireArrivee.heure != -1)
    {
        /* Si l'heure d'arrivée est avant l'heure de départ → arrivée le lendemain */
        if (t.horaireArrivee.heure < t.horaireDepart.heure)
        {
            jourArr++;
            int nbjoursmois;
            switch (moisArr)
            {
            case 2: // Février
                if (est_bissextile(anneeArr))
                    nbjoursmois = 29;
                else
                    nbjoursmois = 28;
                break;

            case 4:
            case 6:
            case 9:
            case 11: // tous les mois à 30 jours
                nbjoursmois = 30;
                break;

            default: // Mois à 31 jours (je fais pas de case et je mets les mois a 31j par défaut)
                nbjoursmois = 31;
            }

            /*pour changer le mois*/
            if(jourArr>nbjoursmois)
            {
                jourArr = 1;
                moisArr++;

                /*pour changer l'année */
                if (moisArr > 12)
                {
                    moisArr = 1;
                    anneeArr++;
                }
            }
        }

        printf("%20s |%20s |     %02d/%02d/%02d     |     %02d/%02d/%02d     |        %02d:%02d       |        %02d:%02d       |\n",
               t.villeDepart,
               t.villeArrivee,

               t.datedepart.jour,
               t.datedepart.mois,
               t.datedepart.annee,

               jourArr,
               moisArr,
               anneeArr,

               t.horaireDepart.heure,
               t.horaireDepart.minute,

               t.horaireArrivee.heure,
               t.horaireArrivee.minute);
    }
    /*Si je n'ai pas la horaireDepart alors je ne peux pas déterminer la date d'arrivée*/
    else
    {
        printf("%20s |%20s |     %02d/%02d/%02d     |                    |",
               t.villeDepart,
               t.villeArrivee,

               t.datedepart.jour,
               t.datedepart.mois,
               t.datedepart.annee);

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
int chaine_present(char chaine[],char motif[])
{
    int trouve = 0,i = 0;
    if(strlen(motif)> strlen(chaine))
    {
        return 0 ;
    }

    while(chaine[i] != '\0' && trouve == 0)
    {
        if(compare_char(chaine[i],motif[0]) == 1)
        {
            int j = 1 ;
            int s = i+1 ;
            while(motif[j]!='\0' && compare_char(chaine[s], motif[j]) == 1)
            {
                j++ ;
                s++ ;
            }
            if(motif[j] == '\0') trouve = 1;
        }
        i++;

    }
    return trouve;
}

//ayoub
int compare_char(char a, char b)
{
    /* Si a est en maj --> min */
    if(a >= 'A' && a <= 'Z')
        a = a + ('a'-'A') ;

    /* Si b est en maj --> min */
    if(b >= 'A' && b <= 'Z')
        b = b + ('a'-'A') ;

    /*Je compare a et b*/
    if(a == b)
        return 1 ;
    else
        return 0;
}

//ranya
void affichage_trjt_lendemain(int nbtrajet, Trajet liste_trajets[])
{
    int nbr_trajets_trouves = 0;
    for(int k=0; k<nbtrajet; k++)
    {
        /* Si les horaires sont données
            et si l'heure d'arrivée est avant l'heure de départ → arrivée le lendemain */
        if (liste_trajets[k].horaireArrivee.heure != -1
                && liste_trajets[k].horaireDepart.heure != -1
                && liste_trajets[k].horaireArrivee.heure < liste_trajets[k].horaireDepart.heure)
        {
            if(nbr_trajets_trouves == 0)
            {
                printf("--------------------------------------------------------------------------------------------------------------------------------\n");
                printf("********************************************************Trajets pr%cvus**********************************************************\n",130);
                printf("--------------------------------------------------------------------------------------------------------------------------------\n");
                printf("   Ville de d%cpart   |   Ville d'arriv%ce   |   Date de d%cpart   |    Date arriv%ce    |  Horaire d%cpart    |  Horaire arriv%ce   |\n",130,130,130,130,130,130);
                printf("--------------------------------------------------------------------------------------------------------------------------------\n");
            }
            affiche_info_trajet(liste_trajets[k]);
            nbr_trajets_trouves++;
        }
    }
    if(nbr_trajets_trouves == 0) printf("\nAucun trajet trouv%c",130);
}

//question9
//ayoub
double somme_prix_billet(Trajet * t)
{
    double somme = 0 ;
    Trajet trj = *(t);
    for(int j = 0; j<trj.nbClient; j++)
    {
        somme = somme + trj.client[j].prixb;
    }
    return somme;
}

//ayoub
int cout_trajet(Trajet * t)
{
    int cout = AffretementBus;
    Trajet trj = *(t);

    /*Si les Horaires sont définies*/
    if(trj.horaireDepart.heure != -1 && trj.horaireArrivee.heure != -1)
    {
        /*Je convertit l'horaire de départ en minute*/
        int hd = convertir_heure_minute(trj.horaireDepart) ;

        /*Je convertit l'horaire d'arrivée en minute*/
        int ha = convertir_heure_minute(trj.horaireArrivee) ;

        int h = 0;
        /*Si l'horaire d'arrivée est suppérieur à l'horaire de départ*/
        if(hd < ha)
        {
            h = ha - hd ;
        }
        /*Si trajet arrivant le lendemain*/
        else if(hd > ha)
        {
            h = 1440 - hd + ha ;
        }
        /*On calcule le nombre d'heures du trajet*/
        if(h % 60 != 0)
        {
            h = (h/60)+1 ;
        }
        else
        {
            h = (h/60) ;
        }

        /*On maj le coût*/
        cout = cout + h * PrixHeure;
    }

    return cout ;
}
//ayoub
int convertir_heure_minute(Horaire h)
{
    int minute = h.heure * 60 + h.minute ;
    return minute ;
}
