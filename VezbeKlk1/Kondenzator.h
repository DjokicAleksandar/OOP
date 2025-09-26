#pragma once
#include <iostream>
#include "Proizvod.h"

class Kondenzator : public Proizvod
{
private:
	float kapacitivnost;

public:
	Kondenzator();
	Kondenzator(const char* barkod, float kapacitivnost);
	Kondenzator(const Kondenzator& k);

	Kondenzator* Clone();
	void Prikazi(std::ostream& izlaz) const;

	bool Defektan();
};

