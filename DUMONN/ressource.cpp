#include "ressource.hpp"
#include <iostream>
#include <string>

Ressource::Ressource(const std::string& nom, int quantite, int valeur)
	: nom(nom), quantite(quantite), valeur(valeur) {
}

void Ressource::ajouterQuantite(int montant) {
	if (montant > 0) {
		quantite+= montant;
	}
}

void Ressource::retirerQuantite(int montant) {
	if (montant > 0 && quantite >= montant) {
		quantite -= montant;
	}
	else
		quantite = 0;
}

std::string Ressource::getNom() const{
	return nom;
}

int Ressource::getValeur() const{
	return valeur;
}

int Ressource::getQuantite() const{
	return quantite;
}
