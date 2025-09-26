#pragma once
#include "Proizvod.h"

class PokretnaTraka
{
private:
	Proizvod** traka;
	int kapacitet;
	int trBrojProizvoda;

public:
	PokretnaTraka();
	PokretnaTraka(int kapacitet);
	~PokretnaTraka();

	void Add(Proizvod* p);
	int BrojDefekata();
	int BrojSlobodnihMesta();
	void PovecajKapacitet(int broj);
	void Prikazi() const;
};

