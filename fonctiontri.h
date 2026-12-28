#ifndef FONCTIONTRI_H_INCLUDED
#define FONCTIONTRI_H_INCLUDED
#include "type.h"


//Question3: Affichage de tous les trajets triés par ville et date de départ
/**
* entrée nbtrajet: int
* entrée liste_trajets: [Trajet]
* pré-cond: liste_trajets contient nbtrajet Trajet, avec 0 < nbtrajet <= nbTrajetMax
* post-cond: Tri les trajets par ville et date de départ
*/
//Ranya
void affiche_trajets_tries(int nbtrajet, Trajet liste_trajets[nbtrajet]);

//Question 9: Trajets triés par chiffre d'affaires
/**
* entrée nbtrajet: int
* entrée liste_trajets: [Trajet]
* pré-cond: liste_trajets contient nbtrajet Trajet, avec 0 < nbtrajet <= nbTrajetMax
* post-cond: Tri les trajets selon le chifffre d'affaires
*/
//Ayoub
void tri_chiffre_affaire(int nbtrajet, Trajet liste_trajets[nbtrajet]);

/**
* entrée nbtrajet,ind1,ind2: int
* entrée liste_trajets: [Trajet]
* pré-cond: liste_trajets contient nbtrajet Trajet, avec 0 < nbtrajet <= nbTrajetMax
* post-cond: Echange le contenu des cases d'indices ind1 et ind2 du tableau liste_trajets
*/
//Ayoub
void echanger(int nbtrajet, Trajet liste_trajets[nbtrajet],int ind1, int ind2);

/**
* entrée nbtrajet,ideb,ind2: ifin
* entrée liste_trajets: [Trajet]
* pré-cond: liste_trajets contient nbtrajet Trajet, avec 0 < nbtrajet <= nbTrajetMax
* sortie curseur: int
* post-cond: Retourne l'indice du pivot de la partie entre ideb et ifin du tableau liste_trajets
*/
//Ayoub
int partition(int nbtrajet, Trajet liste_trajets[nbtrajet], int ideb, int ifin);

/**
* entrée nbtrajet,ideb,ifin: int
* entrée liste_trajets: [Trajet]
* pré-cond: liste_trajets contient nbtrajet Trajet, avec 0 < nbtrajet <= nbTrajetMax
* post-cond: Tri rapide selon chiffre d'affaires de la partie entre ideb et ifin du tableau liste_trajets
*/
//Ayoub
void tri_rapide_trajets_selon_chiffreaffaire(int nbtrajet, Trajet liste_trajets[nbtrajet], int ideb, int ifin);

/**
* entrée nbtrajet: int
* entrée liste_trajets: [Trajet]
* pré-cond: liste_trajets contient nbtrajet Trajet, avec 0 < nbtrajet <= nbTrajetMax
* post-cond: Tri par sélection selon chiffre d'affaires de la partie entre ideb et ifin du tableau liste_trajets
*/
//Ayoub
void tri_selection_trajets_selon_chiffreaffaire(int nbtrajet, Trajet liste_trajets[nbtrajet]);
#endif // FONCTIONTRI_H_INCLUDED
