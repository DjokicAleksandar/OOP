#pragma once
#include <iostream>
#include "Figura.h"

class Kanvas
{
protected:
	int kapacitet;
	int trBrojFigura;
	Figura** figure;

public:
	Kanvas();
	Kanvas(int);
	Kanvas(const Kanvas&);
	~Kanvas();

	void Add(Figura*);
	float UkupanObim();
	float UkupnaPovrsina();

	Kanvas* Kopiraj();

	Kanvas* PrebaciPoBoji(const char*);

	void Max(Figura**, int*);
};