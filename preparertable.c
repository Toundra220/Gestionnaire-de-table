#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char* argv[]) {
    if (argc != 2) {
        printf("Usage : %s <nom_du_dossier>\n", argv[0]);
        return EXIT_FAILURE;
    }

    char meta_filename[256];
    strcpy(meta_filename, argv[1]);
    strcat(meta_filename, "/meta");

    FILE* meta_file = fopen(meta_filename, "w");
    if (!meta_file) {
        perror("Erreur ouverture fichier meta");
        return EXIT_FAILURE;
    }

    int nb_colonnes;
    printf("Combien de colonnes dans la table ? ");
    if (scanf("%d", &nb_colonnes) != 1) {
        printf("Entrée invalide\n");
        fclose(meta_file);
        return EXIT_FAILURE;
    }

    fprintf(meta_file, "%d\n", nb_colonnes);

    for (int i = 0; i < nb_colonnes; i++) {
        char nom_colonne[50];
        int type_colonne;

        printf("Nom colonne %d : ", i + 1);
        scanf("%s", nom_colonne);
        printf("Type (0=int, 2=texte, 3=date) : ");
        scanf("%d", &type_colonne);

        fprintf(meta_file, "%s %d\n", nom_colonne, type_colonne);
    }

    fclose(meta_file);
    printf("Fichier meta créé avec succès dans le dossier %s.\n", argv[1]);
    return EXIT_SUCCESS;
}
