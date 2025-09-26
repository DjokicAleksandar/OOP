#include <iostream>
#include <fstream>
#include "Sanke.h"
#include "Paketic.h"

using namespace std;

Sanke::Sanke() : paketici(0), maxBrojPaketica(0), trBrojPaketica(0) {};

Sanke::Sanke(int maxBrojPaketica)
{
	this->maxBrojPaketica = maxBrojPaketica;
	trBrojPaketica = 0;

	paketici = new Paketic * [maxBrojPaketica];

	for (int i = 0; i < maxBrojPaketica; i++)
		paketici[i] = 0;
}

void Sanke::Add(Paketic* paketic)
{
	if (trBrojPaketica == maxBrojPaketica)
	{
		cout << "Sanke su pune!\n";
		return;
	}

	paketici[trBrojPaketica++] = paketic->Kopiraj();
}

void Sanke::Prikazi() const
{
	if (trBrojPaketica == 0)
	{
		cout << "Sanke su prazne!\n";
		return;
	}

	for (int i = 0; i < trBrojPaketica; i++)
	{
		if (paketici[i] != nullptr)
			cout << *paketici[i]->Kopiraj();
	}
}

void Sanke::Izbaci(const char* adresa)
{
	for (int i = 0; i < trBrojPaketica; i++)
	{
		if (strcmp(paketici[i]->Adresa(), adresa) == 0)
		{
			delete[] paketici[i];
			paketici[i] = 0;
		}
	}
}

void Sanke::SrednjaCena() const
{
	int zbir = 0;
	float srednjaCena = 0;

	for (int i = 0; i < trBrojPaketica; i++)
	{
		zbir += paketici[i]->Kopiraj()->Cena();
	}

	srednjaCena = (float)zbir / trBrojPaketica;
	cout << "Srednja cena paketica: " << srednjaCena;
}

Paketic* Sanke::NajteziPaketic()
{
	int indexNajtezeg = 0;
	int masaNajtezeg = 0;
	int masaTrenutnog = 0;

	for (int i = 0; i < trBrojPaketica; i++)
	{
		masaTrenutnog = paketici[i]->Kopiraj()->Tezina();

		if (masaTrenutnog > masaNajtezeg)
		{
			masaNajtezeg = masaTrenutnog;
			indexNajtezeg = i;
		}
	}

	return paketici[indexNajtezeg];
}

void Sanke::UpisiUFajl(const char* imeFajla)
{
	ofstream fajl(imeFajla);

	if (!fajl)
	{
		cout << "Greska pri otvaranju fajla!";
		return;
	}

	//dovrsi
	for (int i = 0; i < trBrojPaketica; i++)
		paketici[i]->Kopiraj()->PrikaziFajl(fajl);
}