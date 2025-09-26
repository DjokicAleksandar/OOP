#include <iostream>
#include "Proizvod.h"
#include "Otpornik.h"

Otpornik::Otpornik() : Proizvod(), otpornost(0) {};

Otpornik::Otpornik(const char* barkod, float otpornost)
	: Proizvod(barkod), otpornost(otpornost) {};

Otpornik::Otpornik(const Otpornik& o) : Proizvod(o)
{
	this->otpornost = o.otpornost;
}

Otpornik* Otpornik::Clone()
{
	return new Otpornik(*this);
}

void Otpornik::Prikazi(std::ostream& izlaz) const
{
	Proizvod::Prikazi(izlaz);
	izlaz << "Otpornost: " << otpornost << std::endl;
}

bool Otpornik::Defektan()
{
	if (otpornost == 0)
		return true;
	else
		return false;
}