#include <iostream>
#include "Poklon.h"
#include "Cokolada.h"

Cokolada::Cokolada()
	: Poklon(), procenatK(0) {};

Cokolada::Cokolada(float cena, int brojMasnica, float procenatK)
	: Poklon(cena, brojMasnica), procenatK(procenatK) {};

Cokolada::Cokolada(const Cokolada& c)
	: Poklon(c), procenatK(c.procenatK) {};

Cokolada::~Cokolada()
{
	cena, brojMasnica, procenatK = 0;
}

void Cokolada::Prikazi(std::ostream& izlaz) const
{
	izlaz << "Cena cokolade: " << cena
		<< ", broj masnica: " << brojMasnica
		<< ", procenat kakaa: " << procenatK << std::endl;
}