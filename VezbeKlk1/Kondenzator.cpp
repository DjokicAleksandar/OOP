#include <iostream>
#include "Proizvod.h"
#include "Kondenzator.h"

Kondenzator::Kondenzator() : Proizvod(), kapacitivnost(0) {};

Kondenzator::Kondenzator(const char* barkod, float kapacitivnost)
	: Proizvod(barkod), kapacitivnost(kapacitivnost) {};

Kondenzator::Kondenzator(const Kondenzator& k) : Proizvod(k)
{
	this->kapacitivnost = k.kapacitivnost;
}

Kondenzator* Kondenzator::Clone()
{
	return new Kondenzator(*this);
}

void Kondenzator::Prikazi(std::ostream& izlaz) const
{
	Proizvod::Prikazi(izlaz);
	izlaz << "Kapacitivnost: " << kapacitivnost << std::endl;
}

bool Kondenzator::Defektan()
{
	if (kapacitivnost == 0)
		return true;
	else
		return false;
}