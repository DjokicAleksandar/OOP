#pragma once
#include <iostream>
#include "Skijas.h"

template <class T>
class Kombi
{
private:
	int kapacitet;
	int trBrojPutnika;
	T niz[];

public:
	Kombi();
	Kombi(int);
	Kombi(const Kombi& k);
	void Dodaj(T);
	float UkupnaMasa() const;
	Skijas MinOprema();
	void Izbaci(int index);
};

