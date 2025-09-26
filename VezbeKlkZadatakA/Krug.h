#pragma once
#include <iostream>
#include "Figura.h"

class Krug : public Figura
{
protected:
	float poluprecnik;

public:
	Krug();
	Krug(float, const char*);
	Krug(const Krug&);
	~Krug();

	float Obim();
	float Povrsina();
	float Koeficijent();
	const char* Boja()
	{
		return boja;
	}

	Krug* Kopiraj();
	void Stampaj(std::ostream&);
};