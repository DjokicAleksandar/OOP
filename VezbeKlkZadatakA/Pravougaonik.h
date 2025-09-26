#pragma once
#include <iostream>
#include "Figura.h"

class Pravougaonik : public Figura
{ 
protected:
	float stranicaA;
	float stranicaB;

public:
	Pravougaonik();
	Pravougaonik(float, float, const char*);
	Pravougaonik(const Pravougaonik&);
	~Pravougaonik();

	float Obim();
	float Povrsina();
	float Koeficijent();
	const char* Boja()
	{
		return boja;
	}

	Pravougaonik* Kopiraj();
	void Stampaj(std::ostream&);
};
