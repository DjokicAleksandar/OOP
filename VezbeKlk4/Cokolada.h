#pragma once
#include <iostream>
#include <fstream>
#include "Poklon.h"

class Cokolada : public Poklon
{
private:
	int procenatKakaa;

public:
	Cokolada();
	Cokolada(int cena, int brojMasnica, int procenatKakaa);

	void Prikazi(std::ostream& izlaz) const;
	void PrikaziFajl(std::ofstream& izlaz) const;

	Cokolada* Kopiraj()
	{
		return new Cokolada(*this);
	}

	int BrojMasnica();
};