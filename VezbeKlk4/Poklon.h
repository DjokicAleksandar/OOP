#pragma once
#include <iostream>
#include <fstream>

using namespace std;

class Poklon
{
protected:
	int cena;
	int brojMasnica;

public:
	Poklon();
	Poklon(int cena, int brojMasnica);

	virtual void Prikazi(ostream& izlaz) const;
	virtual void PrikaziFajl(ofstream& izlaz) const;
	friend ostream& operator<<(ostream& izlaz, const Poklon* p);

	virtual Poklon* Kopiraj() = 0;
	
	virtual int BrojMasnica() = 0;
};

