
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "etudiant.h"

void ajouterEnTete(Etudiant **liste) {
    Etudiant *nv = malloc(sizeof(Etudiant));
    if (!nv) return;

    printf("ID Kairos : ");
    scanf("%d", &nv->id);
    printf("Nom : ");
    scanf("%s", nv->nom);
    printf("Moyenne : ");
    scanf("%f", &nv->moyenne);

    nv->suivant = *liste;
    *liste = nv;

    printf("Etudiant ajoute en tête.\n");
}

void ajouterApres(Etudiant *liste) {
    int idRecherche;
    printf("Ajouter après l'etudiant avec ID Kairos : ");
    scanf("%d", &idRecherche);

    Etudiant *tmp = liste;
    while (tmp != NULL && tmp->id != idRecherche) {
        tmp = tmp->suivant;
    }
    if (!tmp) {
        printf("ID introuvable.\n");
        return;
    }

    Etudiant *nv = malloc(sizeof(Etudiant));
    if (!nv) return;

    printf("Nouvel ID : ");
    scanf("%d", &nv->id);
    printf("Nom : ");
    scanf("%s", nv->nom);
    printf("Moyenne : ");
    scanf("%f", &nv->moyenne);

    nv->suivant = tmp->suivant;
    tmp->suivant = nv;

    printf("Etudiant ajoute.\n");
}

void supprimerParID(Etudiant **liste) {
    if (!*liste) {
        printf("Liste vide.\n");
        return;
    }

    int id;
    printf("ID de l'etudiant à supprimer : ");
    scanf("%d", &id);

    Etudiant *tmp = *liste, *prec = NULL;
    while (tmp && tmp->id != id) {
        prec = tmp;
        tmp = tmp->suivant;
    }
    if (!tmp) {
        printf("ID introuvable.\n");
        return;
    }

    if (!prec) *liste = tmp->suivant;
    else prec->suivant = tmp->suivant;

    free(tmp);
    printf("Etudiant supprime.\n");
}

void afficherListe(Etudiant *liste) {
    if (!liste) {
        printf("Liste vide.\n");
        return;
    }
    printf("\n--- LISTE DES ETUDIANTS ---\n");
    while (liste) {
        printf("ID: %d | Nom: %s | Moyenne: %.2f\n", liste->id, liste->nom, liste->moyenne);
        liste = liste->suivant;
    }
}

void afficherMoyenneGenerale(Etudiant *liste) {
    if (!liste) {
        printf("Liste vide.\n");
        return;
    }
    float total = 0; 
    int n = 0;
    while (liste) {
        total += liste->moyenne;
        n++;
        liste = liste->suivant;
    }
    printf("Moyenne generale : %.2f\n", total / n);
}

void supprimerDernier(Etudiant **liste) {
    if (!*liste) {
        printf("Liste vide.\n");
        return;
    }
    if (!(*liste)->suivant) {
        free(*liste);
        *liste = NULL;
        printf("Dernier supprime.\n");
        return;
    }
    Etudiant *tmp = *liste, *prec = NULL;
    while (tmp->suivant) {
        prec = tmp;
        tmp = tmp->suivant;
    }
    prec->suivant = NULL;
    free(tmp);
    printf("Dernier supprime.\n");
}

void viderListe(Etudiant **liste) {
    Etudiant *tmp;
    while (*liste) {
        tmp = *liste;
        *liste = (*liste)->suivant;
        free(tmp);
    }
    printf("Liste videe.\n");
}
