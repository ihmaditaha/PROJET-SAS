#ifndef FUNCTIONS_H_INCLUDED
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdbool.h>
#define FUNCTIONS_H_INCLUDED
#define MAX 100

typedef struct Date{
    int jour;
    int mois;
    int annee;
}date;

typedef struct Avion{
    int idAvion;
    char modele[50];
    int capacite;
    char statut[15];
    date dateEntree;
}avion;

typedef struct Aeroport{
    char nom[50];
    avion flotte[MAX];
    int nbAvions;
}airport;

void Menu();
void AjoutAp(airport Ap);
void AvAfficher(avion Av[], int nbrAv);
void ApAfficher(airport Ap);
void AjoutAv(airport Ap, int ch, int nbrAv, int id);
void AvSort(avion A[], int nombreAvs, int ch);
void Attend();





#endif // FUNCTIONS_H_INCLUDED
