
#ifndef ETUDIANT_H
#define ETUDIANT_H

typedef struct Etudiant {
    int id;
    char nom[50];
    float moyenne;
    struct Etudiant *suivant;
} Etudiant;

void ajouterEnTete(Etudiant **liste);
void ajouterApres(Etudiant *liste);
void supprimerParID(Etudiant **liste);
void afficherListe(Etudiant *liste);
void afficherMoyenneGenerale(Etudiant *liste);
void supprimerDernier(Etudiant **liste);
void viderListe(Etudiant **liste);

#endif
