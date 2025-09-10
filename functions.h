#ifndef FUNCTIONS_H
#define FUNCTIONS_H

#define MAX_ISBN 30
#define MAX_TITRE 100
#define MAX_AUTEUR 50

typedef struct {
    char isbn[MAX_ISBN];
    char titre[MAX_TITRE];
    char auteur[MAX_AUTEUR];
    int prix;
    int quantite;
} livre;

void ajouterLivre();
void afficherLivres();
int totalLivres();
void mettreAJourQuantite();
void supprimerLivre();
void trielivre();

#endif