#include <iostream>
#include "Paketic.h"
#include "Hrana.h"

Hrana::Hrana() : Paketic(), brojCokolada(0), tezinaCokolada(0), cenaPoTezini(0) {};

Hrana::Hrana(const char* adresa, const char* boja, int brojCokolada, int tezinaCokolada, int cenaPoTezini)
	: Paketic(adresa, boja), brojCokolada(brojCokolada), tezinaCokolada(tezinaCokolada), cenaPoTezini(cenaPoTezini) {};

void Hrana::Prikazi(std::ostream& izlaz) const
{
	Paketic::Prikazi(izlaz);
	izlaz << "Broj cokolada: " << brojCokolada << ", Tezina cokolada: " << tezinaCokolada
		<< ", Cena cokolada po tezini: " << cenaPoTezini << std::endl;
}

void Hrana::PrikaziFajl(std::ofstream& izlaz) const
{
	Paketic::PrikaziFajl(izlaz);
	izlaz << "Broj cokolada: " << brojCokolada << ", Tezina cokolada: " << tezinaCokolada
		<< ", Cena cokolada po tezini: " << cenaPoTezini << std::endl;
}

Hrana* Hrana::Kopiraj() const
{
	return new Hrana(*this);
}

int Hrana::Tezina() const
{
	return tezinaCokolada;
}

int Hrana::Cena() const
{
	return cenaPoTezini * tezinaCokolada;
}

const char* Hrana::Adresa() const
{
	return adresa;
}