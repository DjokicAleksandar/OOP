#pragma once
#include <iostream>
#include "Putnik.h"

class Autobus
{
private:
	int brojPutnika;
	int trBrojPutnika;
	Putnik** putnici;

public:
	Autobus();
	Autobus(int brojPutnika);
	Autobus(const Autobus& a);
	~Autobus();

	int BrojPutnika() const;
	void Dodaj(Putnik* p);
	std::ostream& Stampaj(std::ostream& izlaz) const;
	void Upisi(const char* fajl) const;
	Putnik* MaxOprema();

	friend std::ostream& operator<<(std::ostream& izlaz, const Autobus& a);
	friend Autobus operator+(const Autobus& a1, const Autobus& a2);
};

