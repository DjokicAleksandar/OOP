#include <iostream>
#include "Kanvas.h"
#include "Figura.h"

Kanvas::Kanvas() : kapacitet(0), trBrojFigura(0), figure(0) {};

Kanvas::Kanvas(int kapacitet) : kapacitet(kapacitet), trBrojFigura(0)
{
	figure = new Figura * [kapacitet];

	for (int i = 0; i < kapacitet; i++)
		figure[i] = 0;
}

Kanvas::Kanvas(const Kanvas& k) : kapacitet(k.kapacitet), trBrojFigura(k.trBrojFigura)
{
	this->figure = new Figura * [k.kapacitet];

	for (int i = 0; i < k.trBrojFigura; i++)
		this->figure[i] = k.figure[i]->Kopiraj();

	for (int i = k.trBrojFigura; i < k.kapacitet; i++)
		this->figure[i] = 0;
}

Kanvas::~Kanvas()
{
	for (int i = 0; i < kapacitet; i++)
		delete[] figure[i];

	delete[] figure;
}

void Kanvas::Add(Figura* f)
{
	figure[trBrojFigura++] = f;
}

float Kanvas::UkupanObim()
{
	float ukupanObim = 0;

	for (int i = 0; i < trBrojFigura; i++)
		ukupanObim += figure[i]->Obim();

	return ukupanObim;
}

float Kanvas::UkupnaPovrsina()
{
	float ukupnaPovrsina = 0;

	for (int i = 0; i < trBrojFigura; i++)
		ukupnaPovrsina += figure[i]->Povrsina();

	return ukupnaPovrsina;
}

Kanvas* Kanvas::Kopiraj()
{
	return new Kanvas(*this);
}

Kanvas* Kanvas::PrebaciPoBoji(const char* boja)
{
	Kanvas* novi = new Kanvas(trBrojFigura);

	for (int i = 0; i < trBrojFigura; i++)
	{
		if (strcmp(boja, figure[i]->Boja()) == 0)
		{
			novi->Add(figure[i]->Kopiraj());
		}
	}

	return novi;
}

void Kanvas::Max(Figura** f, int* index)
{
	float max = figure[0]->Koeficijent();
	int noviIndex = 0;

	for (int i = 0; i < trBrojFigura; i++)
	{
		if (figure[i]->Koeficijent() > max)
		{
			max = figure[i]->Koeficijent();
			noviIndex = i;
		}
	}

	*f = figure[noviIndex];
	*index = noviIndex;
}