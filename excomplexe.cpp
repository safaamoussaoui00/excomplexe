// excomplexe.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

int main() {
    Complexe c1(2, 4);
    Complexe c2(1, -2);
    Complexe c3 = c1 + c2;
    Complexe c4 = c1.conjugue();

    cout << "c1 = "; c1.afficher(); cout << endl;
    cout << "c2 = "; c2.afficher(); cout << endl;
    cout << "c3 = c1 + c2 = "; c3.afficher(); cout << endl;
    cout << "Conjugue de c1 = "; c4.afficher(); cout << endl;

    Complexe c5 = c3;
    cout << "c5 (copie de c3) = "; c5.afficher(); cout << endl;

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
