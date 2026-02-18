#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char *argv[]) {
    if (argc != 2) {
        printf("Usage : %s <nom_du_dossier>\n", argv[0]);
        return EXIT_FAILURE;
    }

    char commande[300];
    
    strcpy(commande, "rm -r ");
    strcat(commande, argv[1]);

    int ret = system(commande);

    if (ret == 0) {
        printf("Le dossier '%s' a été supprimé avec succès.\n", argv[1]);
    } else {
        printf("Erreur lors de la suppression du dossier '%s'.\n", argv[1]);
    }

    return ret;
}
