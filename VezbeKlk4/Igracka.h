#pragma once
#include <iostream>
#include "Poklon.h"

class Igracka : public Poklon
{
private:
	char* materijal;

public:
	Igracka();
	Igracka(int cena, int brojMasnica, const char* materijal);
	Igracka(const Igracka& i);
	~Igracka();

	void Prikazi(std::ostream& izlaz) const;
	void PrikaziFajl(std::ofstream& izlaz) const;

	Igracka* Kopiraj() 
	{
		return new Igracka(*this);
	}

	int BrojMasnica();
};

