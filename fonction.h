#ifndef FONCTIONS_H_INCLUDED
#define FONCTIONS_H_INCLUDED
#include "type.h"
#define chemin2 "trajets_new.csv"

//Question 1: Affichage de tous les trajets
/**
 * entrée nbtrajet : int
 * entrée liste_trajets : [Trajet]
 * pré-cond: liste_trajets contient nbtrajet Trajet, avec 0 < nbtrajet <= nbTrajetMax
 * post-cond: Affiche tous les trajets de liste_trajets
 */
 //Ranya
void affiche_trajets(int nbtrajet, Trajet liste_trajets[nbtrajet]);

//Question 2: Informations sur un trajet à partir d'un numéro de bus
/**
* entrée nbtrajet: int
* entrée liste_trajets: [Trajet]
* pré-cond: liste_trajets contient nbtrajet Trajet, avec 0 < nbtrajet <= nbTrajetMax
* post-cond: Cherche un Trajet à partir d'un numéro de bus et affiche ses informations
*/
//Ayoub
void cherche_et_affiche_trajet(int nbtrajet, Trajet liste_trajets[nbtrajet]);

//Question 3: Affichage de tous les trajets triés par ville et date de départ --> dans fonctiontri.h

//Question 4: Ajout ou suppresion d'un client à partir d'un numéro de bus
/**
* entrée nbtrajet: int
* entrée liste_trajets: [Trajet]
* pré-cond: liste_trajets contient nbtrajet Trajet, avec 0 < nbtrajet <= nbTrajetMax
* post-cond: Ajoute ou Supprime un client à un Trajet; l'utilisateur indiquera le numéro de bus concerné
*/
//Ayoub
void ajout_supression_clt(int nbtrajet, Trajet liste_trajets[nbtrajet]);

//Question 5: Modification ou ajout du nom d'un client ou du prix de son billet
/**
* entrée nbtrajet: int
* entrée liste_trajets: [Trajet]
* pré-cond: liste_trajets contient nbtrajet Trajet, avec 0 < nbtrajet <= nbTrajetMax
* post-cond: Modifie les informations d'un client (nom et/ou prix billet); l'utilisateur indiquera le numéro de bus concerné
*/
//Ayoub
void modif_clt_infos(int nbtrajet, Trajet liste_trajets[nbtrajet]);

//Question 6: Sauvegarde des données dans un fichier
/**
* entrée nbtrajet: int
* entrée liste_trajets: [Trajet]
* pré-cond: liste_trajets contient nbtrajet Trajet, avec 0 < nbtrajet <= nbTrajetMax
* post-cond: Sauvegarde le contenu de liste_trajets dans un fichier
*/
//Ranya
void sauvegarder_trajets(int nbtrajet, Trajet liste_trajets[nbtrajet]);

//Question 7: Filtre sur les trajets partant d'une ville, à une date, ou qui arrive le lendemain
/**
* entrée nbtrajet: int
* entrée liste_trajets: [Trajet]
* pré-cond: liste_trajets contient nbtrajet Trajet, avec 0 < nbtrajet <= nbTrajetMax
* post-cond: Filtre et affiche les trajets partant d’une ville ou à une date ou arrivant le lendemain
*/
//Ranya
void filtre_trajets(int nbtrajet, Trajet liste_trajets[nbtrajet]);

//Question 8: Filtre sur les trajets combinant ville de départ, ville d'arrivée, date de départ
/**
* entrée nbtrajet: int
* entrée liste_trajets: [Trajet]
* pré-cond: liste_trajets contient nbtrajet Trajet, avec 0 < nbtrajet <= nbTrajetMax
* post-cond: Filtre les trajets selon la ville de départ, ville d'arrivée et la date de départ
*/
//Ayoub
void filtre_ville_date(int nbtrajet, Trajet liste_trajets[nbtrajet]);

//Question 9: Trajets triés par chiffre d'affaires --> dans fonctiontri.h

//Question 10: Suppresion des bus ayant un chiffre d'affaire négatif
/**
* entrée nbtrajet: int
* entrée liste_trajets: [Trajet]
* pré-cond: liste_trajets contient nbtrajet Trajet, avec 0 < nbtrajet <= nbTrajetMax
* sortie int
* post-cond: Supprime les trajets ayant un chiffre d'affaires négatif
*/
//Ayoub
int supprimer_trajets_avec_ca_negatif(int nbtrajet, Trajet liste_trajets[nbtrajet]);
#endif // FONCTIONS_H_INCLUDED
