#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "table.h"

int main(int argc, char *argv[]) {
    if (argc != 2) {
        printf("Usage : %s <nom_du_dossier>\n", argv[0]);
        return EXIT_FAILURE;
    }

    char meta_filename[MAX_LIGNE];
    char data_filename[MAX_LIGNE];

    construire_chemin_meta(argv[1], meta_filename);
    construire_chemin_data(argv[1], data_filename);

    if (remove(meta_filename) != 0) {
        perror("Erreur lors de la suppression de meta");
    } else {
        printf("Fichier meta supprimé.\n");
    }

    if (remove(data_filename) != 0) {
        perror("Erreur lors de la suppression de data");
    } else {
        printf("Fichier data supprimé.\n");
    }

    printf("La table '%s' a été réinitialisée avec succès.\n", argv[1]);
    return EXIT_SUCCESS;
}
