// classe_Complexe.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//
#include "Complexe.h"
#include <iostream>
int main()
{
    Complexe a(2, 3);
	Complexe b(4, -5);
    Complexe c = a.add(b);
    c.afficher();
    Complexe d = a.conjugue();
    d.afficher();

    // Constructeurs
    Complexe z1(3, 4);     
    Complexe z2(1, -2);    
    z1.afficher();
    z2.afficher();

    // Addition
    Complexe z3 = z1 + z2;
    z3.afficher();

    z3 = z1 + 5; // addition d'un réel
    z3.afficher();

    z1 += z2;
    z1.afficher();

    // Soustraction
    Complexe z4 = z1 - z2;
    z4.afficher();

    z4 = z1 - 2;
    z4.afficher();

    z1 -= z2;
    z1.afficher();

    // Multiplication
    Complexe z5 = z2 * Complexe(2, 3);
    z5.afficher();

    z5 = z2 * 2;
    z5.afficher();

    z2 *= Complexe(1, 1);
    z2.afficher();

   // Division
    Complexe z6 = Complexe(4, 2) / Complexe(1, -1);
    z6.afficher();

    z6 = Complexe(4, 2) / 2;
    z6.afficher();

    z6 /= Complexe(2, 0);
    z6.afficher();

    // Incrémentation / Décrémentation
    Complexe z7(5, 3);
    cout << "Avant ++z7 : " << endl;
    z7.afficher();
    ++z7;
    cout << "Apres ++z7 : "<<endl;
    z7.afficher();

    Complexe z8 = z7++;
    cout << "Valeur retournee par c7++ : "<<endl;
    z8.afficher();
    cout << "Apres c7++ : " << endl;
    z7.afficher();

    --z7;
    cout << "Apres --c7 : "<<endl;
    z7.afficher();

    // Comparaisons
    Complexe z9(2, 5);
    Complexe z10(2, 5);
    Complexe z11(2, 4);

    if(z9 == z10) cout << "les deux nombres complexes sont egaux" << endl;
	else cout << "les deux nombres complexes sont differents" << endl;
    if(z10 == z11) cout << "les deux nombres complexes sont egaux" << endl;
    else cout << "les deux nombres complexes sont differents" << endl;
    if(z9 != z11) cout << "les deux nombres complexes sont differents" << endl;
	else cout << "les deux nombres complexes sont egaux" << endl;
    if (z9 != z10) cout << "les deux nombres complexes sont differents" << endl;
    else cout << "les deux nombres complexes sont egaux" << endl;
    // Affectation
    Complexe z12(0, 0);
    z12 = z10;
    z12.afficher();

    z12 = 5;
    z12.afficher();
    return 0;
}

// Exécuter le programme : Ctrl+F5 ou menu Déboguer > Exécuter sans débogage
// Déboguer le programme : F5 ou menu Déboguer > Démarrer le débogage

// Astuces pour bien démarrer : 
//   1. Utilisez la fenêtre Explorateur de solutions pour ajouter des fichiers et les gérer.
//   2. Utilisez la fenêtre Team Explorer pour vous connecter au contrôle de code source.
//   3. Utilisez la fenêtre Sortie pour voir la sortie de la génération et d'autres messages.
//   4. Utilisez la fenêtre Liste d'erreurs pour voir les erreurs.
//   5. Accédez à Projet > Ajouter un nouvel élément pour créer des fichiers de code, ou à Projet > Ajouter un élément existant pour ajouter des fichiers de code existants au projet.
//   6. Pour rouvrir ce projet plus tard, accédez à Fichier > Ouvrir > Projet et sélectionnez le fichier .sln.
