#ifndef FONCTIONLIRE_H_INCLUDED
#define FONCTIONLIRE_H_INCLUDED
#include "type.h"

/**
* entrée/sortie liste_trajets: [Trajet]
* entrée/sortie nbtrajet: int*
* sortie int (EXIT_FAILURE ou EXIT_SUCCESS)
* post-cond: Lit le fichier csv et charge les trajets prévus dans le tableau liste_trajets
*/
//Ayoub
int lirefichiercsv(Trajet liste_trajets[],int * nbtrajet);

/**
* entrée fic: FILE *
* sortie numbus: int
* post-cond: Retourne le numbus de la ligne trajet encours de lecture
*/
//Ranya
int lire_numbus(FILE * fic);

/**
* entrée fic: FILE *
* ortie date: Date
* post-cond: Retourne la date de départ de la ligne trajet encours de lecture
*/
//Ranya
Date lire_date(FILE * fic);

/**
* entrée fic: FILE *
* sortie horaire: Horaire
* post-cond: Retourne un Horaire (départ ou arrivée) de la ligne trajet encours de lecture
*/
//Ayoub
Horaire lire_horaire(FILE * fic);

/**
* entrée fic: FILE *
* sortie clt: Client
* post-cond: Retourne un client de la ligne trajet encours de lecture
*/
//Ayoub
Client lire_client(FILE * fic);

/**
* entrée fic: FILE *
* entrée taillechaine: int
* entrée info: char[taillechaine]
* sortie minute: int
* post-cond: Retourne une chaine (Ville de départ, ou d'arrivée ou nom client) de la ligne trajet encours de lecture
*/
//Ayoub
void lire_chaine(FILE * fic, int taillechaine, char info[taillechaine]);

#endif // FONCTIONLIRE_H_INCLUDED
