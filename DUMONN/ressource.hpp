#include <iostream>
#pragma once

class Ressource{
private:
	std::string nom;
	int quantite;
	int valeur;
public:
	int ajouterQuantite();
	int retirerQuantite();
	int getValeur();
	std::string getNom();
	int getQuantite();
}