#include <iostream>
#include "Poklon.h"

Poklon::Poklon() : cena(0), brojMasnica(0) {};

Poklon::Poklon(float cena, int brojMasnica) : cena(cena), brojMasnica(brojMasnica) {};

Poklon::Poklon(const Poklon& p) : cena(p.cena), brojMasnica(p.brojMasnica) {};

Poklon::~Poklon(){};

std::ostream& operator<<(std::ostream& izlaz, Poklon* p)
{
	p->Prikazi(izlaz);
	return izlaz;
}