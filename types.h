#ifndef TYPES_H
#define TYPES_H

const int TYPE_NOMBRE = 1;
const int TYPE_VARIABLE = 2;
const int TYPE_OPERATEUR = 3;

struct Noeud {
    int type;
    
    int valeur;
    char symbole;
    
    Noeud* gauche;  // Fils gauche
    Noeud* droit;   // Fils droit
};

inline Noeud* creerNoeud(int t) {
    Noeud* n = new Noeud;
    n->type = t;
    n->gauche = nullptr;
    n->droit = nullptr;
    return n;
}

#endif