#include <iostream>
#include <fstream>
#include "Paketic.h"
#include "Poklon.h"

using namespace std;

Paketic::Paketic() : pokloni(0), maxBrojPoklona(0), trBrojPoklona(0) {};

Paketic::Paketic(int maxBrojPoklona)
{
	this->maxBrojPoklona = maxBrojPoklona;
	this->trBrojPoklona = 0;

	this->pokloni = new Poklon * [maxBrojPoklona];

	for (int i = 0; i < maxBrojPoklona; i++)
		pokloni[i] = 0;
}

Paketic::Paketic(const Paketic& p)
{
	this->maxBrojPoklona = p.maxBrojPoklona;
	this->trBrojPoklona = p.trBrojPoklona;

	this->pokloni = new Poklon * [this->maxBrojPoklona];

	for (int i = 0; i < this->trBrojPoklona; ++i)
	{
		pokloni[i] = p.pokloni[i]->Kopiraj();
	}

	for (int i = this->trBrojPoklona; i < this->maxBrojPoklona; i++)
		pokloni[i] = 0;	
}

Paketic::~Paketic()
{
	for (int i = 0; i < trBrojPoklona; i++)
		delete[] pokloni[i];

	delete[] pokloni;
}

void Paketic::Add(Poklon* poklon)
{
	pokloni[trBrojPoklona++] = poklon;
}

void Paketic::Prikazi() const
{
	for (int i = 0; i < trBrojPoklona; i++)
	{
		cout << pokloni[i];
	}
}

Paketic Paketic::operator+(const Paketic& p)
{
	int noviKapacitet = this->maxBrojPoklona + p.maxBrojPoklona;
	Paketic rezultat(noviKapacitet);

	for (int i = 0; i < this->trBrojPoklona; i++)
		rezultat.pokloni[i] = this->pokloni[i]->Kopiraj();

	for (int i = 0; i < p.trBrojPoklona; i++)
		rezultat.pokloni[this->trBrojPoklona + i] = p.pokloni[i]->Kopiraj();

	rezultat.trBrojPoklona = this->trBrojPoklona + p.trBrojPoklona;

	return rezultat;
}

void Paketic::Save(const char* fajl)
{
	ofstream izlaz(fajl);

	if (!izlaz)
	{
		cout << "Greska";
		return;
	}

	for (int i = 0; i < trBrojPoklona; i++)
		pokloni[i]->PrikaziFajl(izlaz);
}

Poklon* Paketic::NajveciBrojMasnica()
{
	int trBroj;
	int max = 0;
	int maxIndex = 0;

	for (int i = 0; i < trBrojPoklona; i++)
	{
		trBroj = pokloni[i]->BrojMasnica();

		if (trBroj > max)
		{
			max = trBroj;
			maxIndex = i;
		}
	}

	return pokloni[maxIndex];
}

void Paketic::RemoveMinimum(Poklon** p)
{
	for (int i = 0; i < trBrojPoklona; i++)
	{
		
	}
}