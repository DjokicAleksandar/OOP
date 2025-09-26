#include <iostream>
#include "Figura.h"

Figura::Figura() : boja(0) {};

Figura::Figura(const char* boja)
{
	this->boja = new char[strlen(boja) + 1];
	strcpy(this->boja, boja);
}

Figura::Figura(const Figura& f)
{
	this->boja = new char[strlen(f.boja) + 1];
	strcpy(this->boja, f.boja);
}

Figura::~Figura()
{
	delete[] boja;
}

std::ostream& operator<<(std::ostream& izlaz, Figura& f)
{
	f.Stampaj(izlaz);
	return izlaz;
}