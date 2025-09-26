#pragma once
#include <fstream>
#include <ostream>

using namespace std;

class Paketic
{
protected:
	char* adresa;
	char* boja;

public:
	Paketic();
	Paketic(const char* adresa, const char* boja);
	virtual ~Paketic();

	virtual void Prikazi(ostream& izlaz) const;
	friend ostream& operator<<(ostream& izlaz, Paketic& paketic);
	virtual void PrikaziFajl(std::ofstream& izlaz) const;
	virtual Paketic* Kopiraj() const = 0; //cista virtualna funkcija

	//get funkcije ciste virtualne funkcije
	virtual int Tezina() const = 0;
	virtual int Cena() const = 0;
	virtual const char* Adresa() const = 0; 
	
};

