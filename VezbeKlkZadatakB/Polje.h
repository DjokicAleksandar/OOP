#pragma once
#include "OsnovniObjekat.h";

class Polje
{
protected:
	int velicina;
	OsnovniObjekat*** matrica;

	int Mina(int x, int y);
	void ObirsiMat();
	int BrojNeotkrivenihPolja();
	void ProslediOperaciju(int x, int y);

private:
	Polje();
	~Polje();
	void UcitajFajl(char* imeFajla);
	void Stampaj();
	void StampajOtkrivenoPolje();
	int IzvrsiOperaciju(int x, int y, int op, int minecheck = 0);
};

