#include <iostream>
#include <fstream>
#include "Autobus.h"
#include "Putnik.h"

Autobus::Autobus() : brojPutnika(0), trBrojPutnika(0), putnici(0) {};

Autobus::Autobus(int brojPutnika) : brojPutnika(brojPutnika), trBrojPutnika(0) {
	this->putnici = new Putnik * [brojPutnika];

	for (int i = 0; i < brojPutnika; i++) {
		putnici[i] = nullptr;
	}
}

Autobus::Autobus(const Autobus& a) {
	brojPutnika = a.brojPutnika;
	trBrojPutnika = a.trBrojPutnika;

	putnici = new Putnik * [brojPutnika];
	for (int i = 0; i < brojPutnika; i++) {
		putnici[i] = a.putnici[i] ? a.putnici[i]->Kopiraj() : nullptr;
	}
}

Autobus::~Autobus() {
	for (int i = 0; i < brojPutnika; i++) {
		if (putnici[i])
			delete putnici[i];
	}

	delete[] putnici;
}

int Autobus::BrojPutnika() const {
	return this->trBrojPutnika;
}

void Autobus::Dodaj(Putnik* p) {
	if (trBrojPutnika >= brojPutnika - 1) {
		std::cout << "Nema mesta u autobusu!" << std::endl;
		return;
	}

	putnici[trBrojPutnika++] = p->Kopiraj();
}

std::ostream& Autobus::Stampaj(std::ostream& izlaz) const {
	for (int i = 0; i < trBrojPutnika; i++) {
		izlaz << "Putnik " << i << ": " << *putnici[i] << std::endl;
	}

	return izlaz;
}

void Autobus::Upisi(const char* fajl) const {
	std::ofstream izlaz(fajl);

	if (!izlaz) {
		std::cout << "Greska u otvaranju fajla";
		return;
	}

	for (int i = 0; i < trBrojPutnika; i++) {
		izlaz << *putnici[i];
	}
}

Putnik* Autobus::MaxOprema() {
	if (trBrojPutnika == 0) {
		std::cout << "Autobus je prazan" << std::endl;
		return nullptr;
	}

	float maxTezina = 0;
	int maxIndex = 0;

	for (int i = 0; i < trBrojPutnika; i++) {
		if (putnici[i]->TezinaOpreme() > maxTezina) {
			maxTezina = putnici[i]->TezinaOpreme();
			maxIndex = i;
		}
	}

	return putnici[maxIndex]->Kopiraj();
}

std::ostream& operator<<(std::ostream& izlaz, const Autobus& a)
{
	a.Stampaj(izlaz);
	return izlaz;
}

Autobus operator+(const Autobus& a1, const Autobus& a2) {
	Autobus rezultat(a1.brojPutnika + a2.brojPutnika);

	int index = 0, indexSifre = 0;
	char** sifre = new char*[a1.brojPutnika + a2.brojPutnika];

	for (int i = 0; i < a1.brojPutnika; i++) {
		if (a1.putnici[i]) {
			rezultat.putnici[index++] = a1.putnici[i]->Kopiraj();
			sifre[indexSifre++] = a1.putnici[i]->Sifra();
			rezultat.trBrojPutnika++;
		}
		else
			rezultat.putnici[i] = nullptr;
	}

	for (int i = 0; i < a2.brojPutnika; i++) {
		if (!a2.putnici[i])
			continue;

		int duplikat = 0;

		for (int j = 0; j < indexSifre; j++) {
			if (strcmp(a2.putnici[i]->Sifra(), sifre[j]) == 0) {
				duplikat = 1;
				break;
			}
		}

		if (duplikat == 0) {
			rezultat.putnici[index++] = a2.putnici[i]->Kopiraj();
			rezultat.trBrojPutnika++;
		}
	}

	delete[] sifre;

	return rezultat;
}