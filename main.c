
#include <stdio.h>
#include "etudiant.h"

int main() {
    Etudiant *liste = NULL;
    int choix;

    do {
        printf("\n---- MENU ----\n");
        printf("1. Ajouter en tete\n");
        printf("2. Ajouter apres\n");
        printf("3. Supprimer par ID\n");
        printf("4. Afficher liste\n");
        printf("5. Moyenne generale\n");
        printf("6. Supprimer dernier\n");
        printf("7. Vider liste\n");
        printf("8. Quitter\n");
        printf("Choix : ");
        scanf("%d", &choix);

        switch (choix) {
            case 1: ajouterEnTete(&liste); 
             break;
            case 2: ajouterApres(liste);
             break;
            case 3: supprimerParID(&liste);
             break;
            case 4: afficherListe(liste); break;
            case 5: afficherMoyenneGenerale(liste);
             break;
            case 6: supprimerDernier(&liste); 
             break;
            case 7: viderListe(&liste);
             break;
            case 8: printf("Au revoir !\n"); 
             break;
            default: printf("Choix invalide !\n");
        }
    } while (choix != 8);

    viderListe(&liste);
    return 0;
}
