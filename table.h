#ifndef TABLE_H
#define TABLE_H

#include <stdio.h>
#define MAX_COLONNES 20
#define MAX_NOM 50
#define MAX_LIGNE 256
#define TYPE_ENTIER 0
#define TYPE_TEXTE 2
#define TYPE_DATE 3

/**
 * Vérifie si une chaîne de caractères contient uniquement des chiffres
 * Retourne 1 si c'est un entier valide, 0 sinon
 */
int est_entier(char* str);

/**
 * Vérifie si une date est au format JJMMAAAA (8 chiffres)
 * Retourne 1 si la date est valide, 0 sinon
 */
int est_date_valide(char* str);

/**
 * Construit le chemin du fichier meta à partir du nom du dossier
 * Exemple : construire_chemin_meta("ma_table", chemin) -> chemin = "ma_table/meta"
 */
void construire_chemin_meta(char* dossier, char* chemin);

/**
 * Construit le chemin du fichier data à partir du nom du dossier
 * Exemple : construire_chemin_data("ma_table", chemin) -> chemin = "ma_table/data"
 */
void construire_chemin_data(char* dossier, char* chemin);

#endif
