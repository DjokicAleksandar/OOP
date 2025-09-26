#pragma once
#include <iostream>
#include <fstream>

class Poklon
{
protected:
	float cena;
	int brojMasnica;

public:
	Poklon();
	Poklon(float, int);
	Poklon(const Poklon& p);
	virtual ~Poklon();

	virtual Poklon* Kopiraj() const = 0;
	virtual void Prikazi(std::ostream& izlaz) const = 0;
	virtual int GetMasnice() const = 0;
	virtual void PisiUFajl(std::ofstream& izlaz) const = 0;

	friend std::ostream& operator<<(std::ostream& izlaz, Poklon* p);
};

