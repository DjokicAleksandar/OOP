#pragma once
#include "Proizvod.h"

class Otpornik : public Proizvod
{
private:
	float otpornost;

public:
	Otpornik();
	Otpornik(const char* barkod, float otpornost);
	Otpornik(const Otpornik& o);

	Otpornik* Clone();
	void Prikazi(std::ostream& izlaz) const;

	bool Defektan();
};

