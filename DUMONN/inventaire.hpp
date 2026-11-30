#pragma once
#include <iostream>

class Inventaire {
private:
	int nb_items = 0;
	int quantite_elec;
	int argent;
	char Ressources[];

public:
	void ajouter_Ressource(char res);
	char retirer_Ressource(char res);
	void ajouter_argent(int montant);
	void retirer_argent(int montant);
	void ajouter_elec(int montant);
	void retirer_elec(int montant);
	int getArgent();
	int getElec();
};