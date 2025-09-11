#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdbool.h>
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
    char statut[50];
    date dateEntree;
}avion;

typedef struct Aeroport{
    char nom[50];
    avion flotte[MAX];
    int nbAvions;
}airport;

void AjoutAp(airport Ap);
void Menu();
void AjoutAv(airport Ap, int nbrAv, int id);
void MenuTri();
void MenuModif();
void TriModele(avion Av[], int nombreAvs);
void TriId(avion Av[], int nombreAvs);
void TriCap(avion Av[], int nombreAvs);
int IdBinarysearch(avion Av[], int nbrAv, int id);
int ModeleBinarysearch(avion Av[], int nbrAv, char searching[]);
void AvAfficher(avion Av[], int nbrAv);
void AvSort(avion A[], int nombreAvs, int ch);
void ApAfficher(airport Ap);
void ModifierId(avion Av[], int nombreAvs, int id);
void ModifierModele(avion Av[], int nombreAvs, char smodele[]);
void RechercherID(avion Av[], int nbrAv, int id);
void RechercherModele(avion Av[], int nbrAv, char searching[]);
void Attend();

int main() {
    int ch,ch1,sais,nbrAp=0,nbrAv=0,id=0;
    airport Arprt;
    char searching[50];
    AjoutAp(Arprt);
    do{
        Menu();
        scanf("%d%*c", &ch);
        switch(ch){
            case 0:
                printf("Merci d'avoir utiliser mon programme.\n");
                break;
            case 1:
                AjoutAv(Arprt,Arprt.nbAvions,id);
                break;
            case 2:
                MenuModif();
                scanf("%d%*c", &ch);
                if (ch==1){
                    printf("Donner l'ID à modifier.\n");
                    scanf("%d%*c", &sais);
                    ModifierId(Arprt.flotte,nbrAv,sais);
                }else if (ch==2){
                    printf("Donner le modele à modifier.\n");
                    scanf("%[^\n]%*c", &searching);
                    ModifierModele(Arprt.flotte,nbrAv,searching);
                }
                break;
            case 3:

                break;
            case 4:
                AvAfficher(Arprt.flotte,nbrAv);
                break;
            case 5:

                break;
            case 6:
                MenuTri();
                scanf("%d%*c", &ch1);
                AvSort(Arprt.flotte,nbrAv,ch1);
                break;
            case 7:

                break;
            case 8:

                break;
            default:
                printf("Choix invalide. Veuillez réessayer.\n");
                Attend();
                break;

        }
    }while(ch!=0);
    return 0;
}

int IdBinarysearch(avion Av[], int nbrAv, int id){
    int debut = 0, fin = nbrAv-1, moy;
    TriId(Av,nbrAv);
    while(debut <= fin){
        moy = (debut + fin)/2;
        if ( Av[moy].idAvion == id ){
            return moy;
        }else {
            if ( Av[moy].idAvion < id ){
                debut = moy + 1;
                if ( Av[debut].idAvion == id ){
                    return debut;
                }
            }else{
                fin = moy - 1;
                if ( Av[fin].idAvion == id ){
                    return fin;
                }
            }
        }
    }
    return -1;
}

int ModeleBinarysearch(avion Av[], int nbrAv, char searching[]){
    int debut = 0, fin = nbrAv-1, moy;
    TriModele(Av,nbrAv);
    while(debut <= fin){
        moy = (debut + fin)/2;
        if (strcasecmp(Av[moy].modele, searching) == 0){
            return moy;
        }else {
            if (strcasecmp(Av[moy].modele, searching) < 0){
                debut = moy + 1;
                if (strcasecmp(Av[debut].modele, searching) == 0){
                    return debut;
                }
            }else{
                fin = moy - 1;
                if (strcasecmp(Av[fin].modele, searching) == 0){
                    return fin;
                }
            }
        }
    }
    return -1;
}

void Menu(){
    system("cls");
    printf("------- Menu d'aéroport: -------\n");
    printf("1. Ajouter des avions .\n");
    printf("2. Modifier une avion .\n");
    printf("3. Supprimer une avion .\n");
    printf("4. Afficher les avions .\n");
    printf("5. Rechercher une avion .\n");
    printf("6. Trier les avion .\n");
    printf("7. Calculer le coefficient d’occupation .\n");
    printf("8. Afficher les statistiques de l'aéroport .\n");
    printf("0. Quitter\n");
    printf("Choisir : ");
}

void MenuTri(){
    system("cls");
    printf("------- Menu de Tri: -------\n");
    printf("1. Trier par ID .\n");
    printf("2. Trier par Modèle .\n");
    printf("3. Trier par Capacité .\n");
    printf("4. Retourner à l'accueil .\n");
    printf("0. Quitter\n");
    printf("Choisir : ");
}

void MenuModif(){
    system("cls");
    printf("------- Menu de Tri: -------\n");
    printf("1. Modifier par ID .\n");
    printf("2. Modifier par Modèle .\n");
    printf("3. Retourner à l'accueil .\n");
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
        printf("ID : %d\t Modele : %s\t Capacite : %d\t Statut : %s\n", Av[i].idAvion, Av[i].modele, Av[i].capacite, Av[i].statut);
    }
    Attend();

}

void ApAfficher(airport Ap) {
    system("cls");
    printf("Nom : %s\n", Ap.nom);
    AvAfficher( Ap.flotte, Ap.nbAvions);
    printf("Nombre d'avions : %d\n", Ap.nbAvions);
    Attend();
}

void AjoutAv(airport Ap, int nbrAv, int id) {
    system("cls");
    int nbr,ch;
    printf("----- Ajout d'avion -----\n");
    printf("Quel est le nombre des avions à ajouter : ");
    scanf("%d%*c", &nbr);
    for(int i = nbrAv ; i < nbr + nbrAv; i++){
        printf("Modele : ");
        scanf("%[^\n]%*c", Ap.flotte[i].modele);
        id++;
        printf("ID genere est : %d\n",id);
        Ap.flotte[i].idAvion=id;
        printf("Capacite : ");
        scanf("%d%*c", &Ap.flotte[i].capacite);
        printf("Choisir le statut a affecter : \n1.Disponible\n2.En maintenance\n3.En vol\n");
        scanf("%d%*c", &ch);
        if(ch==1){
            strcpy(Ap.flotte[i].statut,"Disponible");
        }else if(ch==2){
            strcpy(Ap.flotte[i].statut,"En maintenance");
        }else if(ch==3){
            strcpy(Ap.flotte[i].statut,"En vol");
        }else {
            printf("Erreur dans l'ajout de statut");
        }
        printf("Statut : %s",Ap.flotte[i].statut);
        printf("\n");
    }
    Ap.nbAvions+=nbr;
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

void TriId(avion Av[], int nombreAvs){
    avion temp;
    int i, j;
    for(i = 1 ; i < nombreAvs ; i++){
        temp = Av[i];
        j=i-1;
        while(j>=0 && temp.idAvion < Av[j].idAvion){
            Av[j+1]=Av[j];
            j--;
        }
        Av[j+1]=temp;
    }
}

void TriCap(avion Av[], int nombreAvs){
    avion temp;
    int i, j;
    for(i = 1 ; i < nombreAvs ; i++){
        temp = Av[i];
        j=i-1;
        while(j>=0 && temp.capacite<Av[j].capacite){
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
        TriId(A,nombreAvs);
    }else if (ch==2){
        TriModele(A,nombreAvs);
    }else if (ch==3){
        TriCap(A,nombreAvs);
    }else if (ch==4){
        return;
    }
    printf("\n Les avions sont triés...");
    Attend();
}

void ModifierId(avion Av[], int nombreAvs, int id){
    system("cls");
    printf("----- modification -----\n");
    int s = IdBinarysearch(Av, nombreAvs, id);
    if(s >= 0){
        int cap, ch;
        char modele[50];
        printf("----- L'avion est trouvé -----\n");
        printf("ID : %d\t Modele : %s\t Capacite : %d\t Statut : %s\n", Av[s].idAvion, Av[s].modele, Av[s].capacite, Av[s].statut);;
        printf("donnez la nouvelle modele : ");
        scanf("%d%*c", modele);
        strcpy(Av[s].modele ,modele);
        printf("donnez la nouvelle capacité : ");
        scanf("%d%*c", &cap);
        Av[s].capacite = cap ;
        printf("Choisir le statut à affecter : \n1.Disponible\n2.En maintenance\n3.En vol\n");
        scanf("%d%*c", &ch);
        if(ch==1){
            strcpy(Av[s].statut,"Disponible");
        }else if(ch==2){
            strcpy(Av[s].statut,"En maintenance");
        }else if(ch==3){
            strcpy(Av[s].statut,"En vol");
        }else {
            printf("Erreur dans l'ajout de statut");
        }
        printf("Avion modefié avec succès.\n");
    }
    Attend();
}

void ModifierModele(avion Av[], int nombreAvs, char smodele[]){
    system("cls");
    printf("----- modification -----\n");
    int s = ModeleBinarysearch(Av, nombreAvs, smodele);
    if(s >= 0){
        int cap, ch;
        char modele[50];
        printf("----- L'avion est trouvé -----\n");
        printf("ID : %d\t Modele : %s\t Capacite : %d\t Statut : %s\n", Av[s].idAvion, Av[s].modele, Av[s].capacite, Av[s].statut);;
        printf("donnez la nouvelle modele : ");
        scanf("%d%*c", modele);
        strcpy(Av[s].modele ,modele);
        printf("donnez la nouvelle capacité : ");
        scanf("%d%*c", &cap);
        Av[s].capacite = cap ;
        printf("Choisir le statut à affecter : \n1.Disponible\n2.En maintenance\n3.En vol\n");
        scanf("%d%*c", &ch);
        if(ch==1){
            strcpy(Av[s].statut,"Disponible");
        }else if(ch==2){
            strcpy(Av[s].statut,"En maintenance");
        }else if(ch==3){
            strcpy(Av[s].statut,"En vol");
        }else {
            printf("Erreur dans l'ajout de statut");
        }
        printf("Avion modefié avec succès.\n");
    }
    Attend();
}

void RechercherID(avion Av[], int nbrAv, int id){
    system("cls");
    int i;
    i = IdBinarysearch(Av,nbrAv,id);
    if (i>=0){
        printf("ID : %d\t Modele : %s\t Capacite : %d\t Statut : %s\n", Av[i].idAvion, Av[i].modele, Av[i].capacite, Av[i].statut);
    }else{
        printf("Avion non trouvé, Veuillez verifier.");
    }
    Attend();
}

void RechercherModele(avion Av[], int nbrAv, char searching[]){
    int i;
    i = ModeleBinarysearch(Av,nbrAv,searching);
    if (i>=0){
        printf("ID : %d\t Modele : %s\t Capacite : %d\t Statut : %s\n", Av[i].idAvion, Av[i].modele, Av[i].capacite, Av[i].statut);
    }else{
        printf(" non trouvé, Veuillez verifier.");
    }
}

void Attend() {
    printf("\n Cliquez sur ENTRER pour retourner à l'acceuil...");
    getchar();
}

