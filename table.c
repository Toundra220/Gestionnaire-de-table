#include "table.h"
#include <string.h>



int est_entier(char* str) {
    if (str == NULL || str[0] == '\0') {
        return 0;
    }
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] < '0' || str[i] > '9') {
            return 0;
        }
    }
    return 1;
}



int est_date_valide(char* str) {
    if (str == NULL || strlen(str) != 8) {
        return 0;
    }
    return est_entier(str);
}


void construire_chemin_meta(char* dossier, char* chemin) {
    strcpy(chemin, dossier);
    strcat(chemin, "/meta");
}


void construire_chemin_data(char* dossier, char* chemin) {
    strcpy(chemin, dossier);
    strcat(chemin, "/data");
}
