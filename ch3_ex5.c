#include <stdio.h>
#include <math.h>

int main() {
    double montant, taux;
    int annees;

    printf("Entrez le montant initial: ");
    scanf("%lf", &montant);
    printf("Entrez le taux d'interet annuel (%%): ");
    scanf("%lf", &taux);
    printf("Entrez le nombre d'annees: ");
    scanf("%d", &annees);

    taux = taux / 100 / 12; 

    for (int an = 1; an <= annees; an++) {
        for (int mois = 1; mois <= 12; mois++) {
            montant += montant * taux;
        }
        printf("Solde apres %d annee(%d): %.2f\n", an, montant);
    }

    return 0;
}