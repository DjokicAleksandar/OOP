#include <iostream>
#include "Figura.h"
#include "Krug.h"

Krug::Krug() : Figura(), poluprecnik(0) {};

Krug::Krug(float poluprecnik, const char* boja)
	: Figura(boja), poluprecnik(poluprecnik) {};

Krug::Krug(const Krug& k)
	: Figura(k), poluprecnik(k.poluprecnik) {};

Krug::~Krug() {};

float Krug::Obim()
{
	return 2 * poluprecnik * 3.14;
}

float Krug::Povrsina()
{
	return poluprecnik * poluprecnik * 3.14;
}

float Krug::Koeficijent()
{
	return Povrsina() / Obim();
}

Krug* Krug::Kopiraj()
{
	return new Krug (*this);
}

void Krug::Stampaj(std::ostream& izlaz)
{
	izlaz << "Boja kruga: " << boja
		<< ", poluprecnik kruga: " << poluprecnik << std::endl;
}