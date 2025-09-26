#pragma once
#include <fstream>
#include <iostream>
#include "Poklon.h"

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

	void Add(Poklon* poklon);
	void Prikazi();
	Paketic operator+(const Paketic& p);

	void Save(const char* fajl);
};

