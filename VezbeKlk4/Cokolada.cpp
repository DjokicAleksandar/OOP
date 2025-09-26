#include <iostream>
#include <fstream>
#include "Poklon.h"
#include "Cokolada.h"

Cokolada::Cokolada() : Poklon(), procenatKakaa(0) {};

Cokolada::Cokolada(int cena, int brojMasnica, int procenatKakaa)
	: Poklon(cena, brojMasnica), procenatKakaa(procenatKakaa) {};

void Cokolada::Prikazi(std::ostream& izlaz) const
{
	Poklon::Prikazi(izlaz);
	izlaz << "Procenat kakaa: " << procenatKakaa << std::endl;
}

void Cokolada::PrikaziFajl(std::ofstream& izlaz) const
{
	Poklon::PrikaziFajl(izlaz);
	izlaz << "Procenat kakaa: " << procenatKakaa << std::endl;
}

int Cokolada::BrojMasnica()
{
	return brojMasnica * 2;
}
