#pragma once
#include <iostream>
#include "Poklon.h"

class Igracka : public Poklon
{
protected:
	char* tip;

public:
	Igracka();
	Igracka(float, int, const char*);
	Igracka(const Igracka& i);
	~Igracka();

	Igracka* Kopiraj() const
	{
		return new Igracka(*this);
	}

	void Prikazi(std::ostream& izlaz) const;

	void PisiUFajl(std::ofstream& izlaz) const
	{
		izlaz << "Cena igracke: " << cena
			<< ", broj masnica: " << brojMasnica
			<< ", tip: " << tip << std::endl;
	}

	int GetMasnice() const
	{
		return brojMasnica + 2;
	}
};

