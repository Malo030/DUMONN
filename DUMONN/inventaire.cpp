#pragma once
#include <iostream>
#include "inventaire.hpp"


void Inventaire::ajouter_Ressource(char res){
		nb_items++;
		Ressources[nb_items] = res;
};

char Inventaire::retirer_Ressource(char res) {
	for (int i = 0; i < nb_items; i++) {
		if (Ressources[i] == res) {
			Ressources[i] = ' ';
			for (int j = i; j < nb_items; j++) {
				char temp = Ressources[j];
				Ressources[j] = Ressources[j + 1];
				Ressources[j + 1] = temp;
			}
			// -------> Supprimer le dernier élément du tableau
			nb_items--;
			return res;
		}
	}
};
void Inventaire::ajouter_argent(int montant) {
	argent = argent + montant;
};
void Inventaire::retirer_argent(int montant) {
	try {
		argent = argent - montant;
		argent > 0;
	}
	catch (...) {
		// Argent insuffisant
	}
};
void Inventaire::ajouter_elec(int montant) {
	quantite_elec += montant;
};
void Inventaire::retirer_elec(int montant) {
	try {
		quantite_elec = quantite_elec - montant;
		quantite_elec > 0;
	}
	catch (...) {
		// Electricité insuffisante
	}

};
int Inventaire::getArgent() {
	return argent;
};
int Inventaire::getElec() {
	return quantite_elec;
};


