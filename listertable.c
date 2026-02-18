#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char *argv[]) {
    if (argc != 2) {
        printf("Usage : %s <nom_du_dossier>\n", argv[0]);
        return EXIT_FAILURE;
    }

    char filename[256];
    
    strcpy(filename, argv[1]);
    strcat(filename, "/data");

    FILE *data_file = fopen(filename, "r");
    if (!data_file) {
        perror("Erreur ouverture fichier data");
        return EXIT_FAILURE;
    }

    char line[256];
    printf("Contenu du fichier data :\n");

    while (fgets(line, sizeof(line), data_file)) {
        printf("%s", line);
    }

    fclose(data_file);
    return EXIT_SUCCESS;
}
