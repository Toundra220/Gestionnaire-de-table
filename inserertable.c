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

    
    FILE* meta = fopen(meta_filename, "r");
    if (!meta) {
        perror("Erreur ouverture fichier meta");
        return EXIT_FAILURE;
    }

    int nb_colonnes;
    fscanf(meta, "%d\n", &nb_colonnes);

    char noms[MAX_COLONNES][MAX_NOM];
    int types[MAX_COLONNES];

    for (int i = 0; i < nb_colonnes; i++) {
        fscanf(meta, "%s %d\n", noms[i], &types[i]);
    }
    fclose(meta);

    
    FILE* data = fopen(data_filename, "a+");
    if (!data) {
        perror("Erreur lors de l'ouverture du fichier data");
        return EXIT_FAILURE;
    }

    
    char valeur[MAX_COLONNES][MAX_NOM];
    for (int i = 0; i < nb_colonnes; i++) {
        int valide = 0;
        while (!valide) {
            if (types[i] == TYPE_ENTIER) {
                printf("Entrez %s (entier) : ", noms[i]);
            } else if (types[i] == TYPE_TEXTE) {
                printf("Entrez %s (texte) : ", noms[i]);
            } else if (types[i] == TYPE_DATE) {
                printf("Entrez %s (date JJMMAAAA) : ", noms[i]);
            } else {
                printf("Entrez %s : ", noms[i]);
            }

            scanf("%s", valeur[i]);

            
            if (types[i] == TYPE_ENTIER) {
                if (est_entier(valeur[i])) {
                    valide = 1;
                } else {
                    printf("Erreur : Vous devez entrer un entier valide.\n");
                }
            } else if (types[i] == TYPE_DATE) {
                if (est_date_valide(valeur[i])) {
                    valide = 1;
                } else {
                    printf("Erreur : La date doit être au format JJMMAAAA (8 chiffres).\n");
                }
            } else {
                valide = 1;
            }
        }
    }

    for (int i = 0; i < nb_colonnes; i++) {
        fprintf(data, "%s", valeur[i]);
        if (i < nb_colonnes - 1) {
            fprintf(data, " ");
        }
    }
    fprintf(data, "\n");

    fclose(data);
    printf("Enregistrement ajouté avec succès !\n");
    return EXIT_SUCCESS;
}

