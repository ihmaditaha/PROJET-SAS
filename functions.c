#include "functions.h"

void Menu(){
    system("cls"); // system allows us to write console commands and cls clears the screen
    printf("------- Menu d'aéroport: -------\n");
    printf("1. Ajouter des avions .\n");
    printf("2. Modifier une avion .\n");
    printf("3. Supprimer une avion .\n");
    printf("4. Afficher les avions .\n");
    printf("5. Rechercher une avion .\n");
    printf("6. Trier les avion .\n");
    printf("7. Trier les avion .\n");
    printf("0. Quitter\n");
    printf("Choisir : ");
}

void MenuTri(){
    system("cls"); // system allows us to write console commands and cls clears the screen
    printf("------- Menu d'aéroport: -------\n");
    printf("1. Trier par ID .\n");
    printf("2. Trier par Modèle .\n");
    printf("3. Trier par Capacité .\n");
    printf("0. Quitter\n");
    printf("Choisir : ");
}

void AjoutAp(airport Ap) {
    system("cls");
    printf("----- Ajout d'aéroport -----\n");
    printf("Nom : ");
    scanf("%[^\n]%*c", Ap.nom);
    printf("\n");
    printf("Aéroport ajouté.\n");
    Attend();
}

void AvAfficher(avion Av[], int nbrAv){
    printf("Avions : \n");
    for (int i = 0 ; i < nbrAv ; i++){
        printf("ID : %d\t Modele : %s\t Capacite : %d\t Statut : %s\n", Av->idAvion, Av->modele, Av->capacite, Av->statut);
    }
}

void ApAfficher(airport Ap) {
    system("cls");
    printf("Nom : %s\n", Ap.nom);
    AvAfficher( Ap.flotte, Ap.nbAvions);
    printf("Nombre d'avions : %d\n", Ap.nbAvions);
}


void AjoutAv(airport Ap, int ch, int nbrAv, int id) {
    system("cls");
    int nbr;
    printf("----- Ajout d'avion -----\n");
    printf("Quel est le nombre des avions à ajouter : ");
    scanf("%d%*c", &nbr);
    for(int i = nbrAv ; i < nbr + nbrAv; i++){
        printf("Modele : ");
        scanf("%[^\n]%*c", Ap.flotte[i].modele);
        id++;
        printf("ID genéré est : %d",id);
        printf("Capacité : ");
        scanf("%d%*c", &Ap.flotte[i].capacite);
        printf("Statut : ");
        scanf("%[^\n]%*c", Ap.flotte[i].statut);
        printf("\n");
    }
    nbrAv+=nbr;
    printf("%d Avion(s) ajouté(s).\n",nbr);
    Attend();
}
void TriModele(avion Av[], int nombreAvs){
    avion temp;
    int i, j;
    for(i = 1 ; i < nombreAvs ; i++){
        temp = Av[i];
        j=i-1;
        while(j>=0 && strcasecmp(temp.modele,Av[j].modele)<0){
            Av[j+1]=Av[j];
            j--;
        }
        Av[j+1]=temp;
    }
}

void AvSort(avion A[], int nombreAvs, int ch) {
    avion temp;
    int i, j;
    if (ch==1){
        TriModele(A,nombreAvs);
        for(i=1 ; i<nombreAvs ; i++){
            temp=A[i];
            j=i-1;
            while(j>=0 && A[j].idAvion < temp.idAvion){
                A[j+1]=A[j];
                j--;
            }
        }
    }else if (ch==2){

        for(i=1;i<nombreAvs;i++){
            temp=A[i];
            j=i-1;
            while(j>=0 && strcasecmp(A[j].modele , temp.modele) < 0){
                A[j+1]=A[j];
                j--;
            }
        }
    }else if (ch==3){

        for(i=1;i<nombreAvs;i++){
            temp=A[i];
            j=i-1;
            while(j>=0 && A[j].capacite < temp.capacite){
                A[j+1]=A[j];
                j--;
            }
        }
    }
    A[j+1]=temp;
}


void Attend() { // this function is just there to make the program a bit professional
    printf("\n Cliquez sur ENTRER pour retourner à l'acceuil...");
    getchar();
}
