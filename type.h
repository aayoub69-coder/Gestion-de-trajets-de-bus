#ifndef TYPE_H_INCLUDED
#define TYPE_H_INCLUDED

/*Définit la taille maximale des chaines*/
#define chainMaxSize 25

/*Définit le nombre maximal de clients par trajet*/
#define nbClientMax 55

/*Définit le prix d'une heure de trajet*/
#define PrixHeure 50

/*Définit le cout Affretement Bus*/
#define AffretementBus 100

/*Définit le nombre maximal de trajets*/
#define nbTrajetMax 5000

//Structure pour stocker les informations d'un client
typedef struct
{
    int id ;
    char nom[chainMaxSize] ;
    double prixb ;
} Client ;

//Structure pour stocker les informations d'une Date
typedef struct
{
    int jour ;
    int mois ;
    int annee ;
} Date;

//Structure pour stocker les informations d'un Horaire
typedef struct
{
    int heure ;
    int minute ;
} Horaire ;

//Structure pour stocker les informations d'un Trajet
typedef struct
{
    int numBus;
    char villeDepart[chainMaxSize] ;
    char villeArrivee[chainMaxSize] ;
    Date datedepart ;
    Horaire horaireDepart ;
    Horaire horaireArrivee ;
    Client client[nbClientMax] ;
    int nbClient ;
    double chiffreAffaire ;
} Trajet ;

#endif // TYPE_H_INCLUDED
