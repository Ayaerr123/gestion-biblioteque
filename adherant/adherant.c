#include <stdio.h>
#include <stdlib.h>
#include "adherant.h"
#include "styleOutput.h"

void MenuAdherant();
void MenuResponsable();

int main() {
    int choix;

    while (1) {
        clearScreen();
        printHeader("SYSTEME DE GESTION DES ADHERANTS");
        printDivider();
        printf("  1. Inscription d'un adherant\n");
        printf("  2. Connexion adherant\n");
        printf("  3. Liste des adherants\n");
        printf("  4. Rechercher un adherant\n");
        printf("  5. Ajouter un adherant (responsable)\n");
        printf("  6. Supprimer un adherant (responsable)\n");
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
            case 1:
                inscriptionAdh();
                break;
            case 2:
                loginAdh();
                break;
            case 3:
                ListAdh();
                break;
            case 4:
                rechercheAdh();
                break;
            case 5:
                ajouterAdh();
                break;
            case 6:
                suppressionAdh();
                break;
            case 0:
                printf("\nMerci d'avoir utilisé le système. Au revoir !\n");
                exit(0);
            default:
                printError("Choix invalide");
        }
    }

    return 0;
}
