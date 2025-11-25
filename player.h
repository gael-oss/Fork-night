#ifndef PLAYER_H
#define PLAYER_H

#define MAX_PSEUDO 50
#define MAX_JOUEURS 100

// Structure Player
struct Player {
    char pseudo[MAX_PSEUDO];
    int niveau;
    float indice_piquant;
    int victoires;
    int defaites;
};

// Déclarations des fonctions
void initialiserJoueur(struct Player *joueur, const char *pseudo, int niveau, float indice_piquant, int victoires, int defaites);
void afficherJoueur(const struct Player *joueur);
void afficherTousJoueurs(struct Player joueurs[], int nombreJoueurs);
int ajouterJoueur(struct Player joueurs[], int *nombreJoueurs, const char *pseudo, int niveau, float indice_piquant, int victoires, int defaites);
int supprimerJoueur(struct Player joueurs[], int *nombreJoueurs, const char *pseudo);
struct Player* rechercherJoueur(struct Player joueurs[], int nombreJoueurs, const char *pseudo);
void trierParPiquant(struct Player joueurs[], int nombreJoueurs);

#endif