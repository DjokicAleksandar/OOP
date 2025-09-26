#include <iostream>
#include "Proizvod.h"

Proizvod::Proizvod() : barkod(0) {};

Proizvod::Proizvod(const char* barkod)
{
	this->barkod = new char[strlen(barkod) + 1];
	strcpy(this->barkod, barkod);
}

Proizvod::Proizvod(const Proizvod& p)
{
	this->barkod = new char[strlen(p.barkod) + 1];
	strcpy(this->barkod, p.barkod);
}

Proizvod::~Proizvod()
{
	delete[] barkod;
}

void Proizvod::Prikazi(std::ostream& izlaz) const
{
	izlaz << "Barkod: " << barkod << std::endl;
}

std::ostream& operator<<(std::ostream& izlaz, const Proizvod& p)
{
	p.Prikazi(izlaz);
	return izlaz;
}