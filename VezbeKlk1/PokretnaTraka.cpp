#include <iostream>
#include "PokretnaTraka.h"
#include "Proizvod.h"

PokretnaTraka::PokretnaTraka() : traka(0), trBrojProizvoda(0), kapacitet(0) {};

PokretnaTraka::PokretnaTraka(int kapacitet)
{
	this->kapacitet = kapacitet;
	this->trBrojProizvoda = 0;

	this->traka = new Proizvod * [kapacitet];

	for (int i = 0; i < kapacitet; i++)
	{
		traka[i] = 0;
	}
}

PokretnaTraka::~PokretnaTraka()
{
	for (int i = 0; i < kapacitet; i++)
	{
		delete[] traka[i];
	}

	delete[] traka;
}

void PokretnaTraka::Add(Proizvod* p)
{
	traka[trBrojProizvoda++] = p;
}

int PokretnaTraka::BrojDefekata()
{
	int brojDefekata = 0;

	for (int i = 0; i < trBrojProizvoda; i++)
	{
		if (traka[i]->Defektan())
			brojDefekata++;
	}	

	return brojDefekata;
}

int PokretnaTraka::BrojSlobodnihMesta()
{
	int brojSlobodnihMesta = 0;

	for (int i = 0; i < kapacitet; i++)
	{
		if (traka[i] == 0)
			brojSlobodnihMesta++;
	}

	return brojSlobodnihMesta;
}

void PokretnaTraka::PovecajKapacitet(int broj)
{
	Proizvod** pomocnaTraka = new Proizvod * [this->kapacitet];
	int pomocniKapacitet = this->kapacitet;

	for (int i = 0; i < this->kapacitet; i++)
		pomocnaTraka[i] = this->traka[i];

	delete[] this->traka;

	this->kapacitet = kapacitet + 2;

	this->traka = new Proizvod * [this->kapacitet];

	for (int i = 0; i < this->kapacitet; i++)
		this->traka[i] = 0;

	for (int i = 0; i < pomocniKapacitet; i++)
		this->traka[i] = pomocnaTraka[i];

	delete[] pomocnaTraka;
}

void PokretnaTraka::Prikazi() const
{
	for (int i = 0; i < trBrojProizvoda; i++)
		std::cout << *traka[i];
}