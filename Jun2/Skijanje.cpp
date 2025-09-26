#include <iostream>
#include "Skijanje.h"

Skijanje::Skijanje()
	: Putnik(), duzina(0), masaSkija(0), masaPancerica(0) {};

Skijanje::Skijanje(const char* ime, const char* sifra, float duzina, float masaSkija, float masaPancerica)
	: Putnik(ime, sifra), duzina(duzina), masaSkija(masaSkija), masaPancerica(masaPancerica) {};

Skijanje::Skijanje(const Skijanje& s)
	: Putnik(s), duzina(s.duzina), masaSkija(s.masaSkija), masaPancerica(s.masaPancerica) {};

Skijanje::~Skijanje() {};

void Skijanje::Prikazi(std::ostream& izlaz) const {
	Putnik::Prikazi(izlaz);
	izlaz << "Duzina skija: " << duzina << ", masa skija: " << masaSkija << ", masa pancerica: " << masaPancerica << std::endl;
}

float Skijanje::TezinaOpreme() {
	return masaSkija + masaPancerica;
}