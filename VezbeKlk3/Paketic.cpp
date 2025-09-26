#include <iostream>
#include "Paketic.h"
#include "Poklon.h"

Paketic::Paketic() : pokloni(0), maxBrojPoklona(0), trBrojPoklona(0) {};

Paketic::Paketic(int maxBrojPoklona)
{
	this->maxBrojPoklona = maxBrojPoklona;
	trBrojPoklona = 0;

	pokloni = new Poklon * [maxBrojPoklona];

	for (int i = 0; i < maxBrojPoklona; i++)
		pokloni[i] = 0;
}

Paketic::Paketic(const Paketic& p)
{
	this->maxBrojPoklona = p.maxBrojPoklona;
	this->trBrojPoklona = p.trBrojPoklona;

	//kreiranje niza poklona
	//da li je ovo dobar nacin kopiranja, jer ce oba niza pokloni ukazivati na iste objekte
	this->pokloni = new Poklon * [p.maxBrojPoklona];

	for (int i = 0; i < p.maxBrojPoklona; i++)
		this->pokloni[i] = 0;

	for (int i = 0; i < p.trBrojPoklona; i++)
	{
		this->pokloni[i] = p.pokloni[i]->Kopiraj();
	}
}

Paketic::~Paketic()
{
	for (int i = 0; i < maxBrojPoklona; i++)
		delete[] pokloni[i];

	delete[] pokloni;

	maxBrojPoklona = 0;
	trBrojPoklona = 0;
}

void Paketic::Add(Poklon* poklon)
{
	pokloni[trBrojPoklona++] = poklon;
}

void Paketic::Prikazi()
{
	for (int i = 0; i < trBrojPoklona; i++)
		pokloni[i]->Prikazi();
}

Paketic Paketic::operator+(const Paketic& p)
{
	Paketic pom(this->maxBrojPoklona + p.maxBrojPoklona);

	for (int i = 0; i < this->trBrojPoklona; i++)
		pom.pokloni[pom.trBrojPoklona++] = this->pokloni[i]->Kopiraj();

	for (int i = 0; i < p.trBrojPoklona; i++)
		pom.pokloni[pom.trBrojPoklona++] = p.pokloni[i]->Kopiraj();

	return pom;
}

void Paketic::Save(const char* fajl)
{
	ofstream izlaz(fajl);

	if (!izlaz)
	{
		cout << "Greska!" << endl;
		return;
	}

	for (int i = 0; i < trBrojPoklona; i++)
		pokloni[i]->Save(izlaz);
}