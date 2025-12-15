#include <iostream>
#include <string>
#include "types.h"
#include "pile.h"
#include "table.h"
#include "arbre.h"

using namespace std;

Noeud* analyserExpression(string expression) {
    Pile maPile;

    for (int i = 0; i < expression.length(); i++) {
        char c = expression[i];

        if (c == ' ') continue;

        // Si c'est un CHIFFRE
        if (isdigit(c)) {
            int nombre = 0;
            while (i < expression.length() && isdigit(expression[i])) {
                nombre = nombre * 10 + (expression[i] - '0');
                i++;
            }
            i--;
            
            Noeud* n = creerNoeud(TYPE_NOMBRE);
            n->valeur = nombre;
            maPile.empiler(n);
        }
        // Si c'est une LETTRE
        else if (isalpha(c)) {
            Noeud* n = creerNoeud(TYPE_VARIABLE);
            n->symbole = c;
            maPile.empiler(n);
        }
        // Si c'est un OPÉRATEUR
        else if (c == '+' || c == '-' || c == '*' || c == '/' || c == '%') {
            Noeud* n = creerNoeud(TYPE_OPERATEUR);
            n->symbole = c;
            maPile.empiler(n);
        }
        else if (c == ')') {
            
            Noeud* droite = maPile.depiler();
            Noeud* op = maPile.depiler();
            Noeud* gauche = maPile.depiler();

            if (op != nullptr) {
                op->gauche = gauche;
                op->droit = droite;
                maPile.empiler(op);
            }
        }
    }

    return maPile.depiler();
}

int main() {
    TableVariables mesVariables;
    string saisie;

    cout << "=== INTERPRETEUR SIMPLE ===" << endl;
    cout << "Format: var=((A+B)*C)" << endl;
    cout << "Tapez 'fin' pour quitter." << endl;

    while (true) {
        cout << ">> ";
        getline(cin, saisie);

        if (saisie == "fin") break;

        // On cherche le signe '='
        size_t positionEgal = saisie.find('=');
        if (positionEgal == string::npos) {
            cout << "Erreur : pas de '=' trouve." << endl;
            continue;
        }

        char variableCible = ' ';
        for(int i=0; i < positionEgal; i++) {
            if (isalpha(saisie[i])) {
                variableCible = saisie[i];
                break;
            }
        }

        string partieDroite = saisie.substr(positionEgal + 1);

        Noeud* arbre = analyserExpression(partieDroite);

        if (arbre != nullptr) {
            int resultat = evaluerArbre(arbre, mesVariables);
            
            mesVariables.definir(variableCible, resultat);
            
            cout << "Resultat : " << variableCible << " vaut " << resultat << endl;

            detruireArbre(arbre);
        }
    }

    return 0;
}