#pragma once
#include <iostream>
#include <fstream>
#include "Paketic.h"

class Igracka : public Paketic
{
private:
	int brojAutica;
	int tezinaAutica;
	int cenaAutica;

public:
	Igracka();
	Igracka(const char* adresa, const char* boja, int brojAutica, int tezinaAutica, int cenaAutica);

	Igracka* Kopiraj() const; //za duboko kopiranje
	void Prikazi(std::ostream& izlaz) const;
	void PrikaziFajl(std::ofstream& izlaz) const;

	//get funkcije
	int Tezina() const;
	int Cena() const;
	const char* Adresa() const;
};

