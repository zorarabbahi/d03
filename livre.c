#include <stdio.h>
#include <string.h>
#include "functions.h"

#define MAX_LIVRES 100

static livre livres[MAX_LIVRES];
static int nbLivres = 0;

void ajouterLivre() {
    if (nbLivres >= MAX_LIVRES) {
        printf("Stock plein !\n");
        return;
    }
    printf("ISBN: ");
    scanf(" %[^\n]", livres[nbLivres].isbn);
    printf("Titre: ");
    scanf(" %[^\n]", livres[nbLivres].titre);
    printf("Auteur: ");
    scanf(" %[^\n]", livres[nbLivres].auteur);
    printf("Prix: ");
    scanf("%d", &livres[nbLivres].prix);
    printf("Quantite: ");
    scanf("%d", &livres[nbLivres].quantite);
    nbLivres++;
    printf("Livre ajoute avec succes !\n");
}

void afficherLivres() {
    if (nbLivres == 0) {
        printf("Aucun livre dans le stock.\n");
        return;
    }
    for (int i = 0; i < nbLivres; i++) {
        printf("%s / %s / %s / %d / %d\n",
               livres[i].isbn, livres[i].titre, livres[i].auteur,
               livres[i].prix, livres[i].quantite);
    }
}

int totalLivres() {
    return nbLivres;
}

void mettreAJourQuantite() {
    if (nbLivres == 0) {
        printf("Aucun livre pour mettre à jour.\n");
        return;
    }

    char recherche[MAX_TITRE];
    printf("Entrez le titre du livre a mettre a jour: ");
    scanf(" %[^\n]", recherche);

    int trouve = -1;
    for (int i = 0; i < nbLivres; i++) {
        if (strcmp(livres[i].titre, recherche) == 0) {
            trouve = i;
            break;
        }
    }

    if (trouve != -1) {
        printf("Nouvelle quantite: ");
        scanf("%d", &livres[trouve].quantite);
        printf("Quantite mise a jour avec succes.\n");
    } else {
        printf("Livre non trouve.\n");
    }
}

void supprimerLivre() {
    if (nbLivres == 0) {
        printf("Aucun livre pour supprimer.\n");
        return;
    }
    char recherche[MAX_TITRE];
    printf("Entrez le titre du livre a supprimer: ");
    scanf(" %[^\n]", recherche);
    int trouve = -1;
    for (int i = 0; i < nbLivres; i++) {
        if (strcmp(livres[i].titre, recherche) == 0) {
            trouve = i;
            break;
        }
    }
    if (trouve != -1) {
        for (int i = trouve; i < nbLivres - 1; i++) {
            livres[i] = livres[i + 1];
        }
        nbLivres--;
        printf("Livre supprime avec succes.\n");
    } else {
        printf("Livre non trouve.\n");
    }
}

void rechercherLivreISBN() {
    if (nbLivres == 0) {
        printf("Aucun livre disponible.\n");
        return;
    }

    char recherche[MAX_ISBN];
    printf("Entrez l'ISBN du livre: ");
    scanf(" %[^\n]", recherche);

    int trouve = -1;
    for (int i = 0; i < nbLivres; i++) {
        if (strcmp(livres[i].isbn, recherche) == 0) {
            trouve = i;
            break;
        }
    }

    if (trouve != -1) {
        printf("Livre trouve: %s / %s / %s / %d / %d\n",
               livres[trouve].isbn, livres[trouve].titre,
               livres[trouve].auteur, livres[trouve].prix,
               livres[trouve].quantite);
    } else {
        printf("Livre non trouve.\n");
    }
}

void trierLivres() {
    if (nbLivres == 0) {
        printf("Aucun livre a trier.\n");
        return;
    }

    int choix;
    printf("Trier par:\n");
    printf("1. Titre (ordre alphabetique)\n");
    printf("2. Quantite (croissant)\n");
    printf("3. Quantite (decroissant)\n");
    printf("Votre choix: ");
    scanf("%d", &choix);

    for (int i = 0; i < nbLivres - 1; i++) {
        for (int j = i + 1; j < nbLivres; j++) {
              int condition = 0;
            if (choix == 1 && strcmp(livres[i].titre, livres[j].titre) > 0)
            condition = 1;
            else if (choix == 2 && livres[i].quantite > livres[j].quantite)
            condition = 1;
            else if (choix == 3 && livres[i].quantite < livres[j].quantite)
            condition = 1;
            if (condition) {
                livre temp = livres[i];
                livres[i] = livres[j];
                livres[j] = temp;
            }
        }
    }

    printf("Livres tries avec succes.\n");
}
