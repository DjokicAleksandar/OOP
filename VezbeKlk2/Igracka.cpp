#include <iostream>
#include <fstream>
#include "Paketic.h"
#include "Igracka.h"

Igracka::Igracka() : Paketic(), brojAutica(0), tezinaAutica(0), cenaAutica(0) {};

Igracka::Igracka(const char* adresa, const char* boja, int brojAutica, int tezinaAutica, int cenaAutica)
	: Paketic(adresa, boja), brojAutica(brojAutica), tezinaAutica(tezinaAutica), cenaAutica(cenaAutica) {};

void Igracka::Prikazi(std::ostream& izlaz) const
{
	Paketic::Prikazi(izlaz);
	izlaz << "Broj autica: " << brojAutica << ", Tezina jednog autica: " << tezinaAutica
		<< ", Cena jednog autica: " << cenaAutica << std::endl;
}

void Igracka::PrikaziFajl(std::ofstream& izlaz) const
{
	Paketic::PrikaziFajl(izlaz);
	izlaz << "Broj autica: " << brojAutica << ", Tezina jednog autica: " << tezinaAutica
		<< ", Cena jednog autica: " << cenaAutica << std::endl;
}

Igracka* Igracka::Kopiraj() const
{
	return new Igracka(*this);
}

int Igracka::Tezina() const
{
	return brojAutica * tezinaAutica;
}

int Igracka::Cena() const
{
	return cenaAutica * brojAutica;
}

const char* Igracka::Adresa() const
{
	return adresa;
}