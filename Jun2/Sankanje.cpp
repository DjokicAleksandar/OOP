#include <iostream>
#include "Sankanje.h"

Sankanje::Sankanje()
	: Putnik(), zapremina(0), gustina(0) {};

Sankanje::Sankanje(const char* ime, const char* sifra, float zapremina, float gustina)
	: Putnik(ime, sifra), zapremina(zapremina), gustina(gustina) {};

Sankanje::~Sankanje() {};

float Sankanje::TezinaOpreme() {
	return zapremina * gustina;
}

void Sankanje::Prikazi(std::ostream& izlaz) const {
	Putnik::Prikazi(izlaz);
	izlaz << "Zapremina: " << zapremina << ", gustina: " << gustina << std::endl;
}