#include "Poklon.h"

Poklon::Poklon() : cena(0), brojMasnica(0) {};

Poklon::Poklon(int cena, int brojMasnica)
	: cena(cena), brojMasnica(brojMasnica) {};

int Poklon::BrojMasnica()
{
	return brojMasnica;
}