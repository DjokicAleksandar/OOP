#include "Kolekcija.h"
#include "Image.h"

Kolekcija::Kolekcija() : maxBrojSlika(0), trenutniBrojSlika(0), nizSlika(nullptr) {};

Kolekcija::Kolekcija(int maxBrojSlika)
{
	this->maxBrojSlika = maxBrojSlika;
	this->trenutniBrojSlika = 0;

	nizSlika = new Image[this->maxBrojSlika];
}

Kolekcija::~Kolekcija()
{
	if (nizSlika != 0)
	{
		delete[] nizSlika;
	}

	maxBrojSlika = 0;
	trenutniBrojSlika = 0;
}

void Kolekcija::DodajSliku(Image& slika)
{
	if (trenutniBrojSlika < maxBrojSlika)
	{
		nizSlika[trenutniBrojSlika++] = slika;
	}
	else
	{
		std::cout << "Kolekcija je puna!\n";
	}
}

void Kolekcija::StampajKolekciju() const
{
	for (int i = 0; i < trenutniBrojSlika; i++)
	{
		std::cout << "Slika " << i << ": " << nizSlika[i];
	}
}