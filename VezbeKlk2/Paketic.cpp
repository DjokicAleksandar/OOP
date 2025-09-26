#include <iostream>
#include "Paketic.h"

Paketic::Paketic() : adresa(0), boja(0) {};

Paketic::Paketic(const char* adresa, const char* boja)
{
	this->adresa = new char[strlen(adresa) + 1];
	strcpy(this->adresa, adresa);

	this->boja = new char[strlen(boja) + 1];
	strcpy(this->boja, boja);
}

Paketic::~Paketic()
{
	if (adresa != 0)
		delete[] adresa;

	if (boja != 0)
		delete[] boja;
}

void Paketic::Prikazi(ostream& izlaz) const
{
	izlaz << "Adresa: " << adresa << ", Boja: " << boja << std::endl;
}

std::ostream& operator<<(std::ostream& izlaz, Paketic& paketic)
{
	paketic.Prikazi(izlaz);
	return izlaz;
}

void Paketic::PrikaziFajl(std::ofstream& izlaz) const
{
	izlaz << "Adresa: " << adresa << ", Boja: " << boja << std::endl;
}