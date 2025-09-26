#pragma once
#include <iostream>
#include "Putnik.h"

class Sankanje : public Putnik
{
private:
	float zapremina;
	float gustina;

public:
	Sankanje();
	Sankanje(const char*, const char*, float, float);
	~Sankanje();
	Putnik* Kopiraj() const {
		return new Sankanje(*this);
	}
	char* Sifra() {
		return this->sifra;
	}
	float TezinaOpreme();
	void Prikazi(std::ostream&) const;
};