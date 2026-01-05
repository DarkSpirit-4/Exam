#pragma once
#include <iostream>
using namespace std;

class CompteBancaire
{
private :
	string titulaire;
	int soldeInitial;

public:
	CompteBancaire(string tit, int sol) {
		titulaire = tit;
		soldeInitial = sol;
	}

	void Afficher() {
		cout << "Le solde initial est de : " << soldeInitial << endl;
	}

	void Depot(int montant) {
		if (montant > 0) {
			soldeInitial = soldeInitial + montant;
			cout << "Un depot de " << montant << " a ete effectue." << endl;
		}
		else {
			cout << "Impossible de taper un montant negatif." << endl;
		}
	}

	void Retrait(int montant) {
		if ((montant <= soldeInitial) && (montant > 0)) {
			soldeInitial = soldeInitial - montant;
			cout << "Un retrait de " << montant << " a ete effectue." << endl;
		}
		else {
			cout << "Montant plus eleve que le solde initial ou Impossible de taper un montant negatif." << endl;
		}
	}
};

