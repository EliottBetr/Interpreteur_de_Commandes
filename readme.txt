            INTERPRETEUR D'EXPRESSIONS ARITHMETIQUES
                MR302 - DEVELOPPEMENT EFFICACE

MODE D'EMPLOI :

1. COMPILATION

Le projet est fourni avec un Makefile pour automatiser la compilation sous UNIX 
ou Mac. 

Pour generer l'executable, ouvrez un terminal dans le dossier du projet et 
tapez la commande suivante :

    make

Cela va creer un fichier executable nomme : projet.exe

Pour supprimer les fichiers temporaires (.o) et l'executable, vous pouvez 
utiliser :

    make clean


2. EXECUTION

Une fois la compilation terminee, lancez le programme avec la commande :

    ./projet.exe


3. UTILISATION

L'interface fonctionne par saisie de lignes de commande. Vous devez respecter 
le format suivant :

    <variable> = <expression>

Regles importantes :
* Variables : Utilisez des lettres simples de 'a' a 'z'.
* Expressions : Elles doivent etre COMPLETEMENT PARENTHESEES.
  Exemple valide : ((2*3)+4)
  Exemple invalide : 2*3+4
* Operateurs supportés : + , - , * , / , %.
* Cohérence : Vous ne pouvez pas utiliser une variable dans une expression 
  si elle n'a pas ete definie auparavant.


4. EXEMPLES DE TESTS 

Voici une serie d'instructions(inspirée du sujet de projet) pour tester le bon fonctionnement :

    a=((2*59)+(3-(5*97)))
    b=((66*0)%3)
    e=699
    k=((a+9)*(686/8))
    d=((k*k)-(5*b))
    z=((b-(d/e))+8)

A chaque etape, l'interpreteur calcule la valeur et met a jour la variable 
a gauche du signe '='.


5. QUITTER LE PROGRAMME

Pour fermer l'interpreteur proprement, tapez simplement :

    fin

_______________________________________________________________________________________________________

DESCRIPTIF :

1. CE QUE FAIT LE PROGRAMME

Le but est de gérer des calculs avec des variables comme sur une calculatrice.
* On peut écrire des calculs comme "a = ((5 * 2) + 1)".
* Le programme reconnaît les variables de 'a' à 'z'.
* Il fait les calculs classiques : +, -, *, / et % (le reste).
* Il vérifie si on n'utilise pas une variable qui n'existe pas encore.
* À la fin, on peut voir la valeur finale de chaque variable.

2. MES CHOIX DE CODE (SANS STL !)

Le plus important ici est que je n'ai pas utilisé de bibliothèques toutes faites. 
Tout est géré avec des pointeurs et de la mémoire manuelle.

* LA PILE : Je l'ai codée moi-même avec une liste chaînée (comme au TD 1) 
  pour pouvoir lire l'expression et ranger les morceaux de calcul.
  
* LES VARIABLES : J'utilise un tableau simple de 26 cases. C'est facile 
  et rapide pour retrouver la valeur de 'a' ou 'z'.

* L'ARBRE : Pour calculer "((2+3)*5)", le programme crée un arbre binaire 
  (comme au TD 4). Les feuilles sont les chiffres et les noeuds sont les 
  signes (+, *, etc.).

* LES DEPENDANCES : Avant de lancer le calcul, je parcours l'arbre pour 
  vérifier que toutes les lettres utilisées ont déjà reçu un nombre.

3. LES POINTS DIFFICILES / DISCUSSION

* LA MEMOIRE : C'est le point le plus délicat. Comme je n'utilise pas 
  la STL, je dois bien faire attention à supprimer chaque noeud de 
  l'arbre avec "delete" pour ne pas saturer la RAM.
  
* LES PARENTHESES : Mon programme est assez strict. Il faut que tout soit 
  bien parenthésé (comme demandé) pour que l'arbre se construise bien[cite: 113].
  Si on oublie une parenthèse, le programme envoie une erreur au lieu de planter.

* DIVISION PAR ZERO : J'ai ajouté une sécurité pour empêcher le programme 
  de crash si l'utilisateur essaie de diviser par 0.

