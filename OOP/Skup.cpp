#include <iostream>
#include "Skup.h"

Skup::Skup()
{
	this->n = 0;
	this->niz = nullptr;
}

Skup::Skup(int duzina) 
{
	this->n = duzina;
	this->niz = new int[duzina];
}

Skup::~Skup()
{
	this->n = 0;
	delete[] this->niz;
}

void Skup::IzbaciDuplikate()
{
	for (int i = 0; i < this->n; i++)
	{
		for (int j = i + 1; j < this->n; j++)
		{
			if (this->niz[i] == this->niz[j])
			{
				for (int pozicija = j; pozicija < this->n - 1; pozicija++)
				{
					niz[pozicija] = niz[pozicija + 1];
				}

				this->n--;
				j--;
			}
		}
	}
}

bool Skup::PripadaSkupu(int element)
{
	for (int i = 0; i < this->n; i++)
	{
		if (this->niz[i] == element)
		{
			return true;
		}
	}

	return false;
}

void Skup::Ucitaj() const
{
	for (int i = 0; i < this->n; i++)
	{
		std::cout << "Unesite " << i + 1 << ". element skupa: " << std::endl;
		std::cin >> this->niz[i];
	}
}

void Skup::Uredi()
{

}

void Skup::Prikazi() const
{
	for (int i = 0; i < this->n; i++)
	{
		std::cout << "Niz[" << i << "]: " << this->niz[i] << std::endl;
	}
}