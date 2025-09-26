#pragma once
#include <iostream>
#include "Poklon.h"

class Paketic
{
protected:
	int kapacitet;
	int trBrojPoklona;
	Poklon** pokloni;

public:
	Paketic();
	Paketic(int);
	Paketic(const Paketic& p);
	~Paketic();

	void Add(Poklon* p);
	void Save(const char* fajl);
	Poklon* Max() const;
	void RemoveMinimum();

	friend Paketic& operator+(const Paketic& levi, const Paketic& desni);
	friend std::ostream& operator<<(std::ostream& izlaz, const Paketic& p);
};