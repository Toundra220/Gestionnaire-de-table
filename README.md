# Projet Architecture Système – Gestionnaire de Tables

## Description
Ce projet permet de créer un gestionnaire de tables en langage C.  
Chaque table est représentée par un dossier contenant deux fichiers :
- `meta` : structure de la table (nom et type des colonnes)
- `data` : contenu de la table (enregistrements)

## Structure du projet
```
Projet/

    table.h              -> Fichier d’en-tête des fonctions communes
    table.c              -> Fonctions utilitaires 

    creertable.c         -> Crée un dossier (table)
    preparertable.c      -> Définit la structure des colonnes
    inserertable.c       -> Insère un enregistrement avec contrôle de type
    listertable.c        -> Affiche le contenu de la table
    supprimertable.c     -> Supprime la table

    Makefile             -> Automatisation de la compilation
    Rapport_Final_Projet.docx
```

## Compilation
Pour compiler tous les programmes :  
```bash
make
```

Pour nettoyer les fichiers objets et exécutables :  
```bash
make clean
```

Les options de compilation imposées sont :  
`-Wall -Wextra -std=c99`

## Exécution des commandes
Création d’une table :
```bash
./creertable ma_table
```

Préparation de la table (ajout des colonnes) :
```bash
./preparertable ma_table
```

Insertion de données :
```bash
./inserertable ma_table
```

Lecture du contenu :
```bash
./listertable ma_table
```

Reinitialisation de table:
```bash
./reinitialisertable ma_table
```
Suppression de la table :
```bash
./supprimertable ma_table
```

## Auteurs
Projet réalisé dans le cadre du cours **Architecture Système - L2 Informatique**  
Université Catholique de Lille – 2025
