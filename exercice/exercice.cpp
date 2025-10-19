// exercice.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#include <iostream>
#include "Complexe.h"
using namespace std;

int main()
{
	Complexe z1(2, 3); //l'utilisation du constructeur et aussi c'est une creation static
	Complexe* z2 = new Complexe(1,2);
	z1.afficher();
	
	z2->afficher();
	if (z1.operator>(*z2))
		cout << " z1 est le plus grand complexe (en module)." << endl;
	else
		cout << "z2 est le plus grand complexe (en module)." << endl;

	Complexe z3 = z1.add(*z2);
	z3.afficher();
	

	Complexe z4 = z3.conjugue();
	z4.afficher();

	z4.operator=(z1);
	cout << "L'affectation :" << endl;
	z4.afficher();

	Complexe z5 = z4.operator+(z3);
	cout << "la somme de deux complexe:" << endl;
	z5.afficher();

	Complexe z6 = z1.operator-(z3);
	cout << "la soustraction:" << endl;
	z6.afficher();

	Complexe z7 = z6.operator*(z5);
	cout << "La multiplication:" << endl;
	z7.afficher();

	Complexe z8 = z3.operator/(z1);
	cout << "La division:" << endl;
	z8.afficher();

	int n;
	cout << "Donner un entier:" << endl;
	cin >> n;
	z2->operator*(n);
	z2->afficher();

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
