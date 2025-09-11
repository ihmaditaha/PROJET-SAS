#include "functions.c"


int main() {
    int ch1, ch2, nbrA=0;
    airport Arprt;
    char search[100];
    AjoutAp(Arprt);
    do { // using the do-while loop to run this program at least once
        Menu();
        scanf("%d%*c", &ch1);
        switch (ch1) {

        }

    } while (ch1 != 0); // if the user chooses 0 then exit the loop and subsequently the program
    return 0;
}
