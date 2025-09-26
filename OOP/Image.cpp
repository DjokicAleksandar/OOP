#include <iostream>
#include <fstream>
#include "Image.h"

using namespace std;

Image::Image() : matrica(nullptr), lokacija(0), dimenzija(0) {}

Image::Image(int dimenzija)
{
	this->dimenzija = dimenzija;

	this->matrica = new int* [dimenzija];

	for (int i = 0; i < dimenzija; i++)
		this->matrica[i] = new int[dimenzija];

	this->lokacija = new char[100];
}

Image::~Image()
{
	if (matrica != 0)
	{
		for (int i = 0; i < this->dimenzija; i++)
			delete[] this->matrica[i];

		delete[] this->matrica;
	}

	if (lokacija != 0)
		delete[] this->lokacija;

	this->dimenzija = 0;
}

void Image::Invertuj()
{
	for (int i = 0; i < this->dimenzija; i++)
	{
		for (int j = 0; j < this->dimenzija; j++)
		{
			if (matrica[i][j] == 1)
				matrica[i][j] = 0;
			else
				matrica[i][j] = 1;
		}
	}
}

void Image::Crop(int novaDimenzija)
{
	if (novaDimenzija >= this->dimenzija)
	{
		cout << "Nova dimenzija mora biti manja od trenutne!" << endl;
		return;
	}

	int** novaMatrica = new int* [novaDimenzija];

	for (int i = 0; i < novaDimenzija; i++)
	{
		novaMatrica[i] = new int[novaDimenzija];

		for (int j = 0; j < novaDimenzija; j++)
			novaMatrica[i][j] = this->matrica[i][j];
	}

	//brisanje stare matrice
	for (int i = 0; i < this->dimenzija; i++)
		delete[] this->matrica[i];

	delete[] this->matrica;
	//---------------------

	this->matrica = novaMatrica; //kopira vrednost pokazivaca novaMatrica u pokazivac matrica
	this->dimenzija = novaDimenzija;
}

Image& Image::operator=(const Image& slika)
{
	if (this == &slika)
		return *this;

	for (int i = 0; i < this->dimenzija; i++)
		delete[] this->matrica[i];

	delete[] matrica;
	delete[] lokacija;

	this->dimenzija = slika.dimenzija;

	matrica = new int* [this->dimenzija];
	for (int i = 0; i < this->dimenzija; i++)
	{
		matrica[i] = new int[this->dimenzija];

		for (int j = 0; j < this->dimenzija; j++)
			matrica[i][j] = slika.matrica[i][j];
	}

	this->lokacija = new char[strlen(slika.lokacija) + 1];
	strcpy(this->lokacija, slika.lokacija);

	return *this;
}

//2. lab vezba ----------------------------------------

Image* Preklopi(Image& slika1, Image& slika2)
{
	if (slika1.dimenzija != slika2.dimenzija)
		return;

	Image* novaSlika = new Image(slika1.dimenzija);

	//kreiranje novog objekta
	novaSlika->dimenzija = slika1.dimenzija;

	novaSlika->matrica = new int* [novaSlika->dimenzija];
	for (int i = 0; i < novaSlika->dimenzija; i++)
	{
		novaSlika->matrica[i] = new int[novaSlika->dimenzija];
	}

	//----------

	//dodeljivanje vrednosti novom objektu
	for (int i = 0; i < slika1.dimenzija; i++)
	{
		for (int j = 0; j < slika1.dimenzija; j++)
		{
			if (slika1.matrica[i][j] == 1 || slika2.matrica[i][j] == 1)
			{
				novaSlika->matrica[i][j] = 1;
			}
			else
			{
				novaSlika->matrica[i][j] = 0;
			}
		}
	}

	novaSlika->lokacija = new char[10];

	for (int i = 0; i < 9; i++)
		novaSlika->lokacija[i] = 'x';

	novaSlika->lokacija[9] = '\0';

	return novaSlika;
}

void Image::Rotiraj()
{
	// transponovanje matrice
	for (int i = 0; i < this->dimenzija; i++) 
	{
		for (int j = i; j < this->dimenzija; j++) 
		{
			int pom = this->matrica[i][j];
			this->matrica[i][j] = this->matrica[j][i];
			this->matrica[j][i] = pom;
		}
	}

	// obrtanje svake vrste
	for (int i = 0; i < this->dimenzija; i++) 
	{
		for (int j = 0; j < this->dimenzija / 2; j++) 
		{
			int pom = this->matrica[i][j];
			this->matrica[i][j] = this->matrica[i][this->dimenzija - j - 1];
			this->matrica[i][this->dimenzija - j - 1] = pom;
		}
	}
}

//za fajlove
ifstream& operator>>(ifstream& ulaz, Image& slika)
{
	//oslobadjanje memorije ukoliko se operator vise puta pozove na isti objekat
	if (slika.matrica != nullptr) 
	{
		for (int i = 0; i < slika.dimenzija; i++) 
		{
			delete[] slika.matrica[i];
		}

		delete[] slika.matrica;
		slika.matrica = nullptr;
	}

	if (slika.lokacija != nullptr) 
	{
		delete[] slika.lokacija;
		slika.lokacija = nullptr;
	}
	//------


	//alociranje nove memorije
	
	ulaz >> slika.dimenzija;

	if (slika.matrica == nullptr)
	{
		slika.matrica = new int* [slika.dimenzija];

		for (int i = 0; i < slika.dimenzija; i++)
			slika.matrica[i] = new int[slika.dimenzija];

	}

	if (slika.lokacija == nullptr)
	{
		slika.lokacija = new char[100];
	}
	//-----

	//ucitavanje elemenata
	for (int i = 0; i < slika.dimenzija; i++)
	{
		for (int j = 0; j < slika.dimenzija; j++)
		{
			ulaz >> slika.matrica[i][j];

			if (slika.matrica[i][j] != 0 && slika.matrica[i][j] != 1)
				slika.matrica[i][j] = 0;
		}
	}

	ulaz >> slika.lokacija;
	//-----

	return ulaz;
}

ofstream& operator<<(ofstream& izlaz, Image& slika)
{
	izlaz << "Dimenzija matrice: " << slika.dimenzija << "\n";

	izlaz << "Matrica: \n";

	for (int i = 0; i < slika.dimenzija; i++)
	{
		for (int j = 0; j < slika.dimenzija; j++)
		{
			izlaz << slika.matrica[i][j] << " ";
		}

		izlaz << "\n";
	}

	izlaz << "\nAdresa slike: " << slika.lokacija;

	return izlaz;
}

//za standardni izlaz
ostream& operator<<(ostream& izlaz, Image& slika)
{
	izlaz << "Dimenzija matrice: " << slika.dimenzija << "\n";

	izlaz << "Matrica: \n";

	for (int i = 0; i < slika.dimenzija; i++)
	{
		for (int j = 0; j < slika.dimenzija; j++)
		{
			izlaz << slika.matrica[i][j] << " ";
		}

		izlaz << "\n";
	}

	izlaz << "\nAdresa slike: " << slika.lokacija << endl;

	return izlaz;
}