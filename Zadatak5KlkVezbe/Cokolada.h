#pragma once
#include <iostream>
#include <fstream>
#include "Poklon.h"

class Cokolada : public Poklon
{
protected:
	float procenatK;

public:
	Cokolada();
	Cokolada(float, int, float);
	Cokolada(const Cokolada& c);
	~Cokolada();

	Cokolada* Kopiraj() const
	{
		return new Cokolada(*this);
	}

	void Prikazi(std::ostream& izlaz) const;

	void PisiUFajl(std::ofstream& izlaz) const
	{
		izlaz << "Cena cokolade: " << cena
			<< ", broj masnica: " << brojMasnica
			<< ", procenat kakaa: " << procenatK << std::endl;
	}

	int GetMasnice() const
	{
		return brojMasnica * 2;
	}
};

