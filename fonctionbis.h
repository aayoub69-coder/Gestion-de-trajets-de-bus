#ifndef FONCTIONBIS_H_INCLUDED
#define FONCTIONBIS_H_INCLUDED
#include "type.h"

/**
* entrée annee: int
* sortie int
* post-cond: Teste si annee est bissextile
*/
//Ayoub
int est_bissextile(int annee);

/**
* entrée nbtrajet: int
* entrée liste_trajets: [Trajet]
* entrée numbus: int
* pré-cond: liste_trajets contient nbtrajet Trajet, avec 0 < nbtrajet <= nbTrajetMax
* sortie ind: int
* post-cond: Recherche l'indice d'un trajet dans liste_trajets en se basant sur l'info numbus
*/
//Ayoub
int ind_trajet_a_partir_numbus(int nbtrajet,Trajet liste_trajets[nbtrajet], int numbus);

/**
* entrée t: Trajet
* post-cond: Affiche les clients du Trajet t
*/
//Ayoub
void affiche_clients_trajet(Trajet t);

/**
* entrée t: Trajet*
* pré-cond: Trajet t n'est pas NULL
* post-cond: Ajoute un client à un Trajet
*/
//Ayoub
void ajout_clt(Trajet* t);

/**
* entrée t: Trajet*
* pré-cond: Trajet t n'est pas NULL
* post-cond: Supprime un client à un trajet
*/
//Ayoub
void suprimer_clt(Trajet * t);

/**
* entrée nbClients: int
* entrée liste_clients: [Client]
* entrée clientid: int
* pré-cond: liste_clients contient nbClients Client, avec 0 < nbClients <= nbClientMax
* sortie int
* post-cond: Recherche l'indice d'un client dans liste_clients en se basant sur l'info clientid
*/
//Ayoub
int ind_client_a_partir_clientid(int nbClients, Client liste_clients[nbClients], int clientid);

/**
* entrée n: int
* entrée chaine: [char]
* post-cond: Permet de lire une chaine avec espace
*/
//Ayoub
void lire_chaine_avec_espace(int n, char chaine[n]);

/**
* sortie d: Date
* post-cond: Permet de lire une date saisie au format JJ/MM/AAAA
*/
//Ranya
Date lire_date_saisie();

/**
* entrée t: Trajet
* post-cond: Affiche les infos d'un trajet (ville de départ et d’arrivée, dates et horaires de départ et d’arrivée)
*/
//Ranya
void affiche_info_trajet(Trajet t);

/**
* entrée nbtrajet: int
* entrée liste_trajets: [Trajet]
* pré-cond: liste_trajets contient nbtrajet Trajet, avec 0 < nbtrajet <= nbTrajetMax
* post-cond: Affiche les trajets aui arrivent le lendemain
*/
//Ranya
void affichage_trjt_lendemain(int nbtrajet,Trajet liste_trajets[nbtrajet]);

/**
* entrée a,b: char
* sortie int (0 si a et b sont différents et 1 sinon)
* post-cond: Compare deux caractères a et b sans tenir compte du majuscule/minuscule
*/
//Ayoub
int compare_char(char a, char b);

/**
* entrée chaine,motif: [char]
* sortie trouve: int (1 si motif est présent dans chaine; 0 sinon)
* post-cond: Vérifie si motif est présent dans chaine
*/
//Ayoub
int chaine_present(char chaine[],char motif[]);

/**
* entrée t: Trajet *
* pré-cond: Trajet * t n'est pas NULL
* sortie somme: double
* post-cond: Calcule la somme des prix des billets de tous les clients d'un Trajet
*/
//Ayoub
double somme_prix_billet(Trajet * t);

/**
* entrée h: Horaire
* sortie minute: int
* post-cond: Convertit un Horaire en minute
*/
//Ayoub
int convertir_heure_minute(Horaire h);

/**
* entrée t: Trajet *
* pré-cond: t n'est pas NULL
* sortie cout: int
* post-cond: Calcule le cout d'un Trajet
*/
//Ayoub
int cout_trajet(Trajet * t);


#endif // FONCTIONBIS_H_INCLUDED
