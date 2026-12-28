#ifndef AFFICHE_H_INCLUDED
#define AFFICHE_H_INCLUDED
#include "type.h"


//menu d'accueil
/**
* entrée nbtrajet: int
* entrée liste_trajets: [Trajet]
* pré-cond: liste_trajets contient nbtrajet Trajet, avec 0 < nbtrajet <= nbTrajetMax
* post-cond: Affiche le menu d'accueil
*/
//Ayoub
void affiche_accueil(int nbtrajet, Trajet liste_trajets[nbtrajet]);

//menu de fin
/**
* entrée nbtrajet: int
* entrée liste_trajets: [Trajet]
* pré-cond: liste_trajets contient nbtrajet Trajet, avec 0 < nbtrajet <= nbTrajetMax
* post-cond: Affiche le menu de fin
*/
//Ayoub
void affiche_fin(int nbtrajet, Trajet liste_trajets[nbtrajet]);

//menu en-tête
/**
* post-cond: Affiche le menu d'en tête
*/
//Ayoub
void affiche_en_tete();

#endif // AFFICHE_H_INCLUDED
