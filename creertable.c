#include <stdio.h>      
#include <stdlib.h>     
#include <sys/stat.h>   

int main(int argc, char *argv[]) {
    
    if (argc != 2) {
        printf("Usage : %s <nom_de_table>\n", argv[0]);
        return EXIT_FAILURE;
    }

    char *nom_dossier = argv[1];    

    
    if (mkdir(nom_dossier, 0755) != 0) {
        perror("Erreur lors de la création du dossier");
        return EXIT_FAILURE;
    }

    
    printf("Le dossier '%s' a été créé avec succès.\n", nom_dossier);
    return EXIT_SUCCESS;
}
