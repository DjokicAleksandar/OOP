#include <fstream>
#include <iostream>
#include "Polje.h"
#include "OsnovniObjekat.h"

Polje::Polje() : velicina(0), matrica(0) {};

Polje::~Polje() {
	for (int i = 0; i < velicina; i++) {
		for (int j = 0; j < velicina; j++) {
			delete matrica[i][j];
		}
		delete[] matrica[i];
	}

	delete[] matrica;
}

void Polje::UcitajFajl(char* imeFajla) {
	std::ifstream fajl(imeFajla);

	if (!fajl.good()) {
		std::cout << "Greska prilikom ucitavanja fajla!" << std::endl;
		return;
	}

	fajl >> this->velicina;

	this->matrica = new OsnovniObjekat** [this->velicina];
	for (int i = 0; i < this->velicina; i++) {
		matrica[i] = new OsnovniObjekat * [this->velicina];
	}

	for (int i = 0; i < this->velicina; i++) {
		for (int j = 0; j < this->velicina; j++) {
			int pom = 0;

			if (!fajl.eof()) {
				fajl >> pom;
				matrica[i][j] = new OsnovniObjekat(pom);
			}
		}
	}

	for (int i = 0; i < this->velicina; i++) {
		for (int j = 0; j < this->velicina; j++) {
			int okolneMine = 0;

			okolneMine += Mina(i - 1, j - 1) + Mina(i - 1, j) + Mina(i - 1, j + 1) +
				Mina(i, j - 1) + Mina(i, j + 1) +
				Mina(i + 1, j - 1) + Mina(i + 1, j) + Mina(i + 1, j + 1);

			matrica[i][j]->PostaviBrojOkolnihMina(okolneMine);
		}
	}

	fajl.close();
}

int Polje::Mina(int x, int y) {
	if (x >= 0 && y >= 0 && x < this->velicina && y < this->velicina) {
		return matrica[x][y]->Mina();
	}
	else {
		return 0;
	}
}