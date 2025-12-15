#include "arbre.h"
#include <iostream>

void detruireArbre(Noeud* n) {
    if (n != nullptr) {
        detruireArbre(n->gauche);
        detruireArbre(n->droit);
        delete n;
    }
}

int evaluerArbre(Noeud* n, TableVariables& table) {
    if (n == nullptr) return 0;

    // CAS NOMBRE
    if (n->type == TYPE_NOMBRE) {
        return n->valeur;
    }

    // CAS VARIABLE
    if (n->type == TYPE_VARIABLE) {
        if (table.existe(n->symbole)) {
            return table.lire(n->symbole);
        } else {
            std::cout << "Erreur: Variable " << n->symbole << " inconnue !" << std::endl;
            return 0; 
        }
    }

    // CAS OPÉRATEUR
    if (n->type == TYPE_OPERATEUR) {
        int gauche = evaluerArbre(n->gauche, table);
        int droit = evaluerArbre(n->droit, table);

        if (n->symbole == '+') return gauche + droit;
        if (n->symbole == '-') return gauche - droit;
        if (n->symbole == '*') return gauche * droit;
        if (n->symbole == '/') {
            if (droit != 0) return gauche / droit;
            else std::cout << "Erreur: Division par zero" << std::endl;
        }
        if (n->symbole == '%') return gauche % droit;
    }

    return 0;
}