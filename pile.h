#ifndef PILE_H
#define PILE_H
#include "types.h"

struct Maillon {
    Noeud* donnee;
    Maillon* suivant;
};

class Pile {
private:
    Maillon* sommetPile;

public:
    Pile();
    ~Pile();
    
    void empiler(Noeud* n);
    Noeud* depiler();
    bool estVide();
};
#endif