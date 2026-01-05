#include <iostream>
#include "CompteBancaire.h"
using namespace std;


int main() {
	int montant;
	CompteBancaire Compte1("Dark", 500);

	int choice = -1;
	while (choice != 0) {
		cout << "1 : Afficher le solde actuel" << endl;
		cout << "2 : Deposer de l'argent" << endl;
		cout << "3 : Retirer de l'argent" << endl;

		cout << "Votre choix : ";
		cin >> choice;

		switch (choice) {
		case 1:
			Compte1.Afficher();
			break;

		case 2:
			cout << "Montant a deposer : ";
			cin >> montant;
			Compte1.Depot(montant);
			break;

		case 3:
			cout << "Montant a retirer : ";
			cin >> montant;
			Compte1.Retrait(montant);
			break;
		}
	}

	return 0;
}