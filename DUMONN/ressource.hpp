#include <iostream>
#pragma once
#include <string>

class Ressource {
private:
	std::string nom;
	int quantite;
	int valeur;
public:
	Ressource(const std::string& nom, int quantite, int valeur);
	void ajouterQuantite(int montant);
	void retirerQuantite(int montant);
	int getValeur() const;
	std::string getNom() const;
	int getQuantite() const;
};