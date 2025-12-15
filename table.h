#ifndef TABLE_H
#define TABLE_H

class TableVariables {
private:
    int tableauValeurs[26];
    bool estInitialise[26];

public:
    TableVariables();
    
    void definir(char nomVariable, int valeur);
    
    int lire(char nomVariable);

    bool existe(char nomVariable);
};
#endif