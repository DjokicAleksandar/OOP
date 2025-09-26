#pragma once
#include <iostream>
#include "Paketic.h"

class Hrana : public Paketic
{
private:
	int brojCokolada;
	int tezinaCokolada;
	int cenaPoTezini;

public:
	Hrana();
	Hrana(const char* adresa, const char* boja, int brojCokolada, int tezinaCokolada, int cenaPoTezini);

	Hrana* Kopiraj() const; //za duboko kopiranje
	void Prikazi(std::ostream& izlaz) const;
	void PrikaziFajl(std::ofstream& izlaz) const;

	//get funkcije
	int Cena() const;
	int Tezina() const;
	const char* Adresa() const;
};

