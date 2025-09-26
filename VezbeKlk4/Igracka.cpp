#include <iostream>
#include <fstream>
#include "Poklon.h"
#include "Igracka.h"

Igracka::Igracka() : Poklon(), materijal(0) {};

Igracka::Igracka(int cena, int brojMasnica, const char* materijal)
	: Poklon(cena, brojMasnica)
{
	if (materijal == "plisana" || materijal == "gumena" || materijal == "plasticna")
	{
		this->materijal = new char[strlen(materijal) + 1];
		strcpy(this->materijal, materijal);
	}
	else
	{
		this->materijal = new char[strlen("nepoznato") + 1];
		strcpy(this->materijal, "nepoznato");
	}
}

Igracka::Igracka(const Igracka& i)
{
	this->cena = i.cena;
	this->brojMasnica = i.brojMasnica;

	this->materijal = new char[strlen(i.materijal) + 1];
	strcpy(this->materijal, i.materijal);
}

Igracka::~Igracka()
{
	delete[] materijal;
}

void Igracka::Prikazi(std::ostream& izlaz) const
{
	Poklon::Prikazi(izlaz);
	izlaz << "Materijal: " << materijal << std::endl;
}

void Igracka::PrikaziFajl(std::ofstream& izlaz) const
{
	Poklon::PrikaziFajl(izlaz);
	izlaz << "Materijal: " << materijal << std::endl;
}

int Igracka::BrojMasnica()
{
	return brojMasnica + 2;
}