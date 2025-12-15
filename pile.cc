#include "pile.h"
#include <iostream> 
Pile::Pile() {
    sommetPile = nullptr;
}

Pile::~Pile() {
    while(estVide() == false) {
        depiler();
    }
}

void Pile::empiler(Noeud* n) {
    Maillon* nouveau = new Maillon;
    nouveau->donnee = n;
    nouveau->suivant = sommetPile;
    sommetPile = nouveau;
}

Noeud* Pile::depiler() {
    if (estVide()) return nullptr;
    
    Maillon* aSupprimer = sommetPile;
    Noeud* info = aSupprimer->donnee;
    
    sommetPile = sommetPile->suivant;
    delete aSupprimer;
    
    return info;
}

bool Pile::estVide() {
    return (sommetPile == nullptr);
}