#pragma once
#include <iostream>
#include "Poklon.h"
#include "Cokolada.h"
#include "Igracka.h"

using namespace std;

class Paketic
{
private:
	Poklon** pokloni;
	int maxBrojPoklona;
	int trBrojPoklona;

public:
	Paketic();
	Paketic(int maxBrojPoklona);
	Paketic(const Paketic& p);
	~Paketic();

	void Add(Poklon* p);
	void Prikazi() const;

	Paketic operator+(const Paketic& p);

	void Save(const char* fajl);

	Poklon* NajveciBrojMasnica();

	void RemoveMinimum(Poklon** p);
};

