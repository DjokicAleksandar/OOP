#include <iostream>
#include "OsnovniObjekat.h"

OsnovniObjekat::OsnovniObjekat() : mina(0), brojOkolnihMina(0), simbol(0) {};

OsnovniObjekat::OsnovniObjekat(char simbol, int mina) : mina(mina), brojOkolnihMina(0), simbol(simbol) {};

OsnovniObjekat::OsnovniObjekat(char simbol, int mina, int brojOkolnihMina) : mina(mina), brojOkolnihMina(brojOkolnihMina), simbol(simbol) {};

void OsnovniObjekat::PostaviBrojOkolnihMina(int brojOkolnihMina) {
	this->brojOkolnihMina = brojOkolnihMina;
}

const int OsnovniObjekat::VratiBrojOkolnihMina() {
	return this->brojOkolnihMina;
}

const int OsnovniObjekat::Mina() {
	return mina;
}

void OsnovniObjekat::Stampaj() {
	std::cout << simbol;
}