#pragma once
#include <fstream>
#include <iostream>

class Poklon
{
protected:
	int cena;
	int brojMasnica;

public:
	Poklon();
	Poklon(int cena, int brojMasnica);
	
	virtual Poklon* Kopiraj()
	{
		return new Poklon(*this);
	}
	virtual int BrojMasnica();

	virtual void Prikazi()
	{
		std::cout << "Cena: " << cena << ", broj masnica: " << brojMasnica << std::endl;
	}
	
	virtual void Save(std::ofstream& izlaz)
	{
		izlaz << "Cena: " << cena << ", broj masnica: " << brojMasnica << std::endl;
	}
};

