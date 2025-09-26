#include <iostream>
#include <fstream>
#include "Poklon.h"

using namespace std;

Poklon::Poklon() : cena(0), brojMasnica(0) {};

Poklon::Poklon(int cena, int brojMasnica) : cena(cena), brojMasnica(brojMasnica) {};

void Poklon::Prikazi(ostream& izlaz) const
{
	izlaz << "Cena: " << cena << ", broj masnica: " << brojMasnica << endl;
}

void Poklon::PrikaziFajl(ofstream& izlaz) const
{
	izlaz << "Cena: " << cena << ", broj masnica: " << brojMasnica << endl;
}

ostream& operator<<(ostream& izlaz, const Poklon* p)
{
	p->Prikazi(izlaz);
	return izlaz;
}