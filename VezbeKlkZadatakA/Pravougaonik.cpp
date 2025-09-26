#include <iostream>
#include "Figura.h"
#include "Pravougaonik.h"

Pravougaonik::Pravougaonik()
	: Figura(), stranicaA(0), stranicaB(0) {};

Pravougaonik::Pravougaonik(float stranicaA, float stranicaB, const char* boja)
	: Figura(boja), stranicaA(stranicaA), stranicaB(stranicaB) {};

Pravougaonik::Pravougaonik(const Pravougaonik& p)
	: Figura(p), stranicaA(p.stranicaA), stranicaB(p.stranicaB) {};

Pravougaonik::~Pravougaonik() {};

float Pravougaonik::Obim()
{
	return 2 * stranicaA + 2 * stranicaB;
}

float Pravougaonik::Povrsina()
{
	return stranicaA * stranicaB;
}

float Pravougaonik::Koeficijent()
{
	return Povrsina() / Obim();
}

Pravougaonik* Pravougaonik::Kopiraj()
{
	return new Pravougaonik(*this);
}

void Pravougaonik::Stampaj(std::ostream& izlaz)
{
	izlaz << "Boja pravougaonika: " << boja
		<< ", stranice su: " << stranicaA << ", " << stranicaB << std::endl;
}