#pragma once
#include <fstream>
#include <iostream>
#include "Poklon.h"

class Igracka : public Poklon
{
private:
	char* materijal;

public:
	Igracka();
	Igracka(int cena, int brojMasnica, const char* materijal);
	//Igracka(const Igracka& i);

	Igracka* Kopiraj()
	{
		return new Igracka(*this);
	}
	int BrojMasnica();

	void Prikazi()
	{
		Poklon::Prikazi();
		std::cout << "Materijal: " << materijal << std::endl;
	}

	void Save(std::ofstream& izlaz)
	{
		Poklon::Save(izlaz);
		izlaz << "Materijal: " << materijal << std::endl;
	}
};

