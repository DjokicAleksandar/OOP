#include <iostream>
#include "Poklon.h"
#include "Igracka.h"

Igracka::Igracka()
	: Poklon(), tip(0) {};

Igracka::Igracka(float cena, int brojMasnica, const char* tip)
	: Poklon(cena, brojMasnica)
{
	this->tip = new char[strlen(tip) + 1];
	strcpy(this->tip, tip);
}

Igracka::Igracka(const Igracka& i)
	: Poklon(i)
{
	this->tip = new char[strlen(i.tip) + 1];
	strcpy(this->tip, i.tip);
}

Igracka::~Igracka()
{
	delete[] tip;
}

void Igracka::Prikazi(std::ostream& izlaz) const
{
	izlaz << "Cena igracke: " << cena
		<< ", broj masnica: " << brojMasnica
		<< ", tip: " << tip << std::endl;
}