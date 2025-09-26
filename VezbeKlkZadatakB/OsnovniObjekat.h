#pragma once
class OsnovniObjekat
{
protected: 
	char simbol;
	int mina;
	int brojOkolnihMina;

public:
	OsnovniObjekat();
	OsnovniObjekat(char, int);
	OsnovniObjekat(char, int, int);
	virtual ~OsnovniObjekat();
	void PostaviBrojOkolnihMina(int);
	const int VratiBrojOkolnihMina();
	void Stampaj();
	const int Mina();
	virtual void Operacija(int) = 0;
};