#include "Poklon.h"
#include "Cokolada.h"

Cokolada::Cokolada() : Poklon(), procenatKakaa(0) {};

Cokolada::Cokolada(int cena, int brojMasnica, int procenatKakaa)
	: Poklon(cena, brojMasnica), procenatKakaa(procenatKakaa) {};

int Cokolada::BrojMasnica()
{
	return brojMasnica;
}
