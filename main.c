#include <stdio.h>
#include "player.h"
#include "menu.h"

int main() {
    // Tableau statique de joueurs
    struct Player joueurs[MAX_JOUEURS];
    int nombreJoueurs = 0;
    int choix;
    char pseudo[MAX_PSEUDO];
    int niveau, victoires, defaites;
    float indice_piquant;

    // Création de joueurs fictifs initiaux
    ajouterJoueur(joueurs, &nombreJoueurs, "Kakarot", 5, 8.7, 12, 3);
    ajouterJoueur(joueurs, &nombreJoueurs, "Goku", 7, 9.2, 18, 5);
    ajouterJoueur(joueurs, &nombreJoueurs, "Gohan", 3, 6.5, 8, 10);
    ajouterJoueur(joueurs, &nombreJoueurs, "Vegeta", 6, 7.8, 15, 7);
    ajouterJoueur(joueurs, &nombreJoueurs, "Trunks", 8, 9.8, 25, 2);

    printf("Bienvenue dans Fork Knight!\n");
    printf("%d joueurs fictifs ont ete crees.\n", nombreJoueurs);

    do {
        afficherMenu();
        scanf("%d", &choix);

        switch (choix) {
            case 1:
                afficherTousJoueurs(joueurs, nombreJoueurs);
                break;

            case 2:
                printf("Pseudo: ");
                scanf("%s", pseudo);
                printf("Niveau: ");
                scanf("%d", &niveau);
                printf("Indice piquant: ");
                scanf("%f", &indice_piquant);
                printf("Victoires: ");
                scanf("%d", &victoires);
                printf("Defaites: ");
                scanf("%d", &defaites);

                if (ajouterJoueur(joueurs, &nombreJoueurs, pseudo, niveau, indice_piquant, victoires, defaites)) {
                    printf("Joueur ajoute avec succes!\n");
                } else {
                    printf("Erreur: tableau plein!\n");
                }
                break;

            case 3:
                printf("Pseudo du joueur a supprimer: ");
                scanf("%s", pseudo);
                if (supprimerJoueur(joueurs, &nombreJoueurs, pseudo)) {
                    printf("Joueur supprime avec succes!\n");
                } else {
                    printf("Joueur non trouve!\n");
                }
                break;

            case 4:
                printf("Pseudo du joueur a rechercher: ");
                scanf("%s", pseudo);
                struct Player *joueurTrouve = rechercherJoueur(joueurs, nombreJoueurs, pseudo);
                if (joueurTrouve != NULL) {
                    printf("Joueur trouve:\n");
                    afficherJoueur(joueurTrouve);
                } else {
                    printf("Joueur non trouve!\n");
                }
                break;

            case 5:
                trierParPiquant(joueurs, nombreJoueurs);
                printf("Joueurs tries par indice piquant (ordre decroissant):\n");
                afficherTousJoueurs(joueurs, nombreJoueurs);
                break;

            case 6:
                printf("Au revoir!\n");
                break;

            default:
                printf("Choix invalide!\n");
                break;
        }
    } while (choix != 6);

    return 0;
}