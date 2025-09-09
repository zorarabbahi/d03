#include <stdio.h>

int main() {
    int T[100], Frq[100];
    int i, j, Taille, compteur;

    printf("Veuillez saisir la taille du tableau : ");
    scanf("%d", &Taille);

    printf("Veuillez saisir les elements du tableau : \n");
    for (i = 0; i < Taille; i++) {
        printf("T[%d] = ", i+1);
        scanf("%d", &T[i]);
    }
    
    for (i = 0; i < Taille; i++) {
        Frq[i] = -1;
    }

    
    for (i = 0; i < Taille; i++) {
        compteur = 1;
        for (j = i+1; j < Taille; j++) {
            if (T[i] == T[j]) {
                compteur++;
                Frq[j] = 0;  
            }
        }
        if (Frq[i] != 0) {
            Frq[i] = compteur;
        }
    }

    printf("\nLes elements repetes sont : ");
    int found = 0;
    for (i = 0; i < Taille; i++) {
        if (Frq[i] > 1) {
            printf("%d ", T[i]);
            found = 1;
        }
    }
    if (!found) {
        printf("aucun");
    }
    printf("\n");

    return 0;
}