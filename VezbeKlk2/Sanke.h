#pragma once
#include "Paketic.h"

class Sanke
{
private:
	Paketic** paketici;
	int maxBrojPaketica;
	int trBrojPaketica;

public:
	Sanke();
	Sanke(int maxBrojPaketica);

	//Add
	void Add(Paketic* paketic);
	//Prikazi
	void Prikazi() const;
	//Izbaci na osnovu adrese
	void Izbaci(const char* adresa);
	//Srednja cena svih paketica
	void SrednjaCena() const;
	//Najtezi paketic
	Paketic* NajteziPaketic();
	//Upis u fajl
	void UpisiUFajl(const char* imeFajla);
};

