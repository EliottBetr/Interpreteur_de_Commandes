#include "table.h"
#include <iostream>

TableVariables::TableVariables() {
    for(int i = 0; i < 26; i++) {
        estInitialise[i] = false;
        tableauValeurs[i] = 0;
    }
}

void TableVariables::definir(char nomVariable, int valeur) {
    int indice = nomVariable - 'a';
    if (indice >= 0 && indice < 26) {
        tableauValeurs[indice] = valeur;
        estInitialise[indice] = true;
    }
}

int TableVariables::lire(char nomVariable) {
    int indice = nomVariable - 'a';
    return tableauValeurs[indice];
}

bool TableVariables::existe(char nomVariable) {
    int indice = nomVariable - 'a';
    if (indice >= 0 && indice < 26) {
        return estInitialise[indice];
    }
    return false;
}