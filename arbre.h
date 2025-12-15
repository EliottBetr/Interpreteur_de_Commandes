#ifndef ARBRE_H
#define ARBRE_H

#include "types.h"
#include "table.h"

int evaluerArbre(Noeud* racine, TableVariables& table);

void detruireArbre(Noeud* racine);

#endif