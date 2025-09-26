#pragma once
#include <fstream>
#include <iostream>
#include "Poklon.h"

class Cokolada : public Poklon
{
private:
	int procenatKakaa;

public:
	Cokolada();
	Cokolada(int cena, int brojMasnica, int procenatKakaa);

	Cokolada* Kopiraj()
	{
		return new Cokolada(*this);
	}
	int BrojMasnica();

	void Prikazi()
	{
		Poklon::Prikazi();
		std::cout << "Procenat kakaa: " << procenatKakaa << std::endl;
	}

	void Save(std::ofstream& izlaz)
	{
		Poklon::Save(izlaz);
		izlaz << "Procenat kakaa: " << procenatKakaa << std::endl;
	}
};

