#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "emprunt.h"
#include "adherant.h"
#include "styleOutput.h"
void MenuResponsable();
void MenuAdherant(char *idAdherant);

int main() {
    int choix;
    char idAdherant[11];

    while (1) {
        clearScreen();
        printHeader("SYSTEME DE GESTION DE BIBLIOTHEQUE");
        printf("\n  MENU PRINCIPAL:\n");
        printDivider();
        printf("  1. Espace Responsable\n");
        printf("  2. Espace Adherant\n");
        printf("  0. Quitter\n");
        printDivider();
        printf("  Votre choix : ");
        scanf("%d", &choix);
        viderBuffer();

        switch (choix) {
            case 1:
                MenuResponsable();
                break;
            case 2:
                printInputPrompt("Entrez votre ID Adherant : ");
                fgets(idAdherant, sizeof(idAdherant), stdin);
                idAdherant[strcspn(idAdherant, "\n")] = 0;
                MenuAdherant(idAdherant);
                break;
            case 0:
                printf("\n  Merci d'avoir utilise le systeme. Au revoir !\n\n");
                exit(0);
            default:
                printError("Choix invalide");
                printf("\n  Appuyez sur Entree pour continuer...");
                getchar();
        }
    }

    return 0;
}

// ================== MENU RESPONSABLE ==================
void MenuResponsable() {
    int choix;
    while (1) {
        clearScreen();
        printHeader("ESPACE RESPONSABLE");
        printf("\n  1. Valider les demandes d'emprunt\n");
        printf("  2. Liste des emprunts par adherant\n");
        printf("  3. Liste des emprunts par livre\n");
        printf("  4. Affichage de tous les emprunts\n");
        printf("  5. Affichage historique complet\n");
        printf("  0. Retour au menu principal\n");
        printDivider();
        printf("  Votre choix : ");
        scanf("%d", &choix);
        viderBuffer();

        switch (choix) {
            case 1: ValiderDemandesEmprunt(); break;
            case 2: {
                char id[11];
                printInputPrompt("Entrez l'ID de l'adherant : ");
                fgets(id, sizeof(id), stdin);
                id[strcspn(id, "\n")] = 0;
                listEmpruntParAdherant(id);
                break;
            }
            case 3: listEmpruntParLivre(); break;
            case 4: affichageEmprunt(); break;
            case 5: Affichagehistorique(); break;
            case 0: return;
            default:
                printError("Choix invalide");
                printf("\n  Appuyez sur Entree pour continuer...");
                getchar();
        }
    }
}

// ================== MENU ADHERANT ==================
void MenuAdherant(char *idAdherant) {
    int choix;
    while (1) {
        clearScreen();
        printHeader("ESPACE ADHERANT");
        printf("\n  1. Emprunter un livre\n");
        printf("  2. Afficher mes demandes en attente\n");
        printf("  3. Restituer un livre\n");
        printf("  4. Historique de mes emprunts\n");
        printf("  5. Historique de mes restitutions\n");
        printf("  0. Retour au menu principal\n");
        printDivider();
        printf("  Votre choix : ");
        scanf("%d", &choix);
        viderBuffer();

        switch (choix) {
            case 1: EmprunterLivre(idAdherant); break;
            case 2: AfficherMesDemandesEnAttente(idAdherant); break;
            case 3: RestituerLivre(idAdherant); break;
            case 4: historiqueEmpruntparAdherantEmpruntsOnly(idAdherant); break;
            case 5: historiqueRestitutionparAdherant(idAdherant); break;
            case 0: return;
            default:
                printError("Choix invalide");
                printf("\n  Appuyez sur Entree pour continuer...");
                getchar();
        }
    }
}
