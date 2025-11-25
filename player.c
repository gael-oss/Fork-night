#include <stdio.h>
#include <string.h>
#include "player.h"

// Fonction pour initialiser un joueur
void initialiserJoueur(struct Player *joueur, const char *pseudo, int niveau, float indice_piquant, int victoires, int defaites) {
    strcpy(joueur->pseudo, pseudo);
    joueur->niveau = niveau;
    joueur->indice_piquant = indice_piquant;
    joueur->victoires = victoires;
    joueur->defaites = defaites;
}

// Fonction pour afficher un joueur
void afficherJoueur(const struct Player *joueur) {
    printf("Pseudo: %s\n", joueur->pseudo);
    printf("Niveau: %d\n", joueur->niveau);
    printf("Indice piquant: %.2f\n", joueur->indice_piquant);
    printf("Victoires/Defaites: %d/%d\n", joueur->victoires, joueur->defaites);
    printf("----------------------------\n");
}

// Fonction pour afficher tous les joueurs d'un tableau
void afficherTousJoueurs(struct Player joueurs[], int nombreJoueurs) {
    printf("=== LISTE DES JOUEURS ===\n");
    for (int i = 0; i < nombreJoueurs; i++) {
        afficherJoueur(&joueurs[i]);
    }
}

// Fonction pour ajouter un joueur au tableau
int ajouterJoueur(struct Player joueurs[], int *nombreJoueurs, const char *pseudo, int niveau, float indice_piquant, int victoires, int defaites) {
    if (*nombreJoueurs >= MAX_JOUEURS) {
        return 0; // Tableau plein
    }

    initialiserJoueur(&joueurs[*nombreJoueurs], pseudo, niveau, indice_piquant, victoires, defaites);
    (*nombreJoueurs)++;
    return 1; // Succès
}

// Fonction pour supprimer un joueur par pseudo
int supprimerJoueur(struct Player joueurs[], int *nombreJoueurs, const char *pseudo) {
    for (int i = 0; i < *nombreJoueurs; i++) {
        if (strcmp(joueurs[i].pseudo, pseudo) == 0) {
            // Décaler tous les éléments vers la gauche
            for (int j = i; j < *nombreJoueurs - 1; j++) {
                joueurs[j] = joueurs[j + 1];
            }
            (*nombreJoueurs)--;
            return 1; // Suppression réussie
        }
    }
    return 0; // Joueur non trouvé
}

// Fonction pour rechercher un joueur par pseudo
struct Player* rechercherJoueur(struct Player joueurs[], int nombreJoueurs, const char *pseudo) {
    for (int i = 0; i < nombreJoueurs; i++) {
        if (strcmp(joueurs[i].pseudo, pseudo) == 0) {
            return &joueurs[i];
        }
    }
    return NULL; // Joueur non trouvé
}

// Fonction pour trier les joueurs par indice piquant (ordre décroissant)
void trierParPiquant(struct Player joueurs[], int nombreJoueurs) {
    for (int i = 0; i < nombreJoueurs - 1; i++) {
        for (int j = 0; j < nombreJoueurs - i - 1; j++) {
            if (joueurs[j].indice_piquant < joueurs[j + 1].indice_piquant) {
                // Échanger les joueurs
                struct Player temp = joueurs[j];
                joueurs[j] = joueurs[j + 1];
                joueurs[j + 1] = temp;
            }
        }
    }
}