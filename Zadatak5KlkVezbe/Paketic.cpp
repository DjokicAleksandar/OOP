#include <iostream>
#include <fstream>
#include "Paketic.h"
#include "Poklon.h"

Paketic::Paketic() 
	: kapacitet(0), trBrojPoklona(0), pokloni(0) {};

Paketic::Paketic(int kapacitet)
	: kapacitet(kapacitet), trBrojPoklona(0)
{
	pokloni = new Poklon * [kapacitet];

	for (int i = 0; i < kapacitet; i++)
		pokloni[i] = 0;
}

Paketic::Paketic(const Paketic& p)
	: kapacitet(p.kapacitet), trBrojPoklona(p.trBrojPoklona)
{
	pokloni = new Poklon * [kapacitet];

	for (int i = 0; i < trBrojPoklona; i++)
		pokloni[i] = p.pokloni[i]->Kopiraj();

	for (int i = trBrojPoklona; i < kapacitet; i++)
		pokloni[i] = 0;
}

Paketic::~Paketic()
{
	for (int i = 0; i < trBrojPoklona; i++)
		delete pokloni[i];

	delete[] pokloni;
}

void Paketic::Add(Poklon* p)
{
	pokloni[trBrojPoklona++] = p;
}

void Paketic::Save(const char* fajl)
{
	std::ofstream izlaz(fajl);

	if (!izlaz)
	{
		std::cout << "Greska pri otvaranju fajla!";
		return;
	}

	for (int i = 0; i < trBrojPoklona; i++)
	{
		pokloni[i]->PisiUFajl(izlaz);
	}

	izlaz.close();
}

Poklon* Paketic::Max() const
{
	Poklon* maxPoklon = pokloni[0];

	for (int i = 0; i < trBrojPoklona; i++)
	{
		if (pokloni[i]->GetMasnice() > maxPoklon->GetMasnice())
			maxPoklon = pokloni[i];
	}

	return maxPoklon->Kopiraj();
}

void Paketic::RemoveMinimum()
{
	int indeks = 0;
	Poklon* minPoklon = pokloni[0];

	for (int i = 0; i < trBrojPoklona; i++)
	{
		if (pokloni[i]->GetMasnice() < minPoklon->GetMasnice())
		{
			minPoklon = pokloni[i];
			indeks = i;
		}
	}

	for (int i = indeks; i < trBrojPoklona - 1; i++)
	{
		pokloni[i] = pokloni[i + 1];
	}

	trBrojPoklona--;
}

std::ostream& operator<<(std::ostream& izlaz, const Paketic& p)
{
	for (int i = 0; i < p.trBrojPoklona; i++)
		p.pokloni[i]->Prikazi(izlaz);

	return izlaz;
}

Paketic& operator+(const Paketic& levi, const Paketic& desni)
{
	int noviKapacitet = levi.kapacitet + desni.kapacitet;

	Paketic noviPaketic(noviKapacitet);

	for (int i = 0; i < levi.trBrojPoklona; i++)
		noviPaketic.pokloni[i] = levi.pokloni[i]->Kopiraj();

	for (int i = 0; i < desni.trBrojPoklona; i++)
		noviPaketic.pokloni[levi.kapacitet + i] = desni.pokloni[i];

	return noviPaketic;
}