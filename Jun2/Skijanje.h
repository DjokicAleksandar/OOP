#pragma once
#include <iostream>
#include "Putnik.h"

class Skijanje : public Putnik
{
private:
	float duzina;
	float masaSkija;
	float masaPancerica;

public:
	Skijanje();
	Skijanje(const char*, const char*, float, float, float);
	Skijanje(const Skijanje& s);
	~Skijanje();
	Putnik* Kopiraj() const {
		return new Skijanje(*this);
	}
	char* Sifra() {
		return this->sifra;
	}
	float TezinaOpreme();
	void Prikazi(std::ostream& izlaz) const;
};