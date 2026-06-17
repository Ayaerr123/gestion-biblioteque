#include <stdio.h>
#include <stdlib.h>
#include "adherant.h"
#include "livre.h"
#include "styleOutput.h"

int main() {
    int choix;

    while (1) {
        clearScreen();
        printHeader("GESTION DE LA BIBLIOTHEQUE");
        printDivider();
        printf("  1. Ajouter un livre\n");
        printf("  2. Rechercher un livre par titre\n");
        printf("  3. Liste des livres\n");
        printf("  4. Supprimer un livre\n");
        printf("  5. Inscription d'un adherant\n");
        printf("  6. Connexion adherant\n");
        printf("  7. Liste des adherants\n");
        printf("  8. Rechercher un adherant\n");
        printf("  9. Ajouter un adherant (responsable)\n");
        printf(" 10. Supprimer un adherant (responsable)\n");
        printf("  0. Quitter\n");
        printDivider();
        printf("  Votre choix : ");
        
        if (scanf("%d", &choix) != 1) {
            while (getchar() != '\n'); // vider le buffer
            printError("Entrée invalide!");
            continue;
        }

        int c;
        while ((c = getchar()) != '\n' && c != EOF); // vider le buffer

        switch (choix) {
            case 1: ajouterlivre(); break;
            case 2: rechercherpartitre(); break;
            case 3: ListeLivres(); break;
            case 4: SupprimerLivre(); break;
            case 5: inscriptionAdh(); break;
            case 6: loginAdh(); break;
            case 7: ListAdh(); break;
            case 8: rechercheAdh(); break;
            case 9: ajouterAdh(); break;
            case 10: suppressionAdh(); break;
            case 0:
                printf("\nMerci d'avoir utilisé le système. Au revoir !\n");
                exit(0);
            default:
                printError("Choix invalide");
        }
    }

    return 0;
}
