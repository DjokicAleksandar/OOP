#include <iostream>
#include "Skijas.h"

Skijas::Skijas() : masaSkija(0), masaPancerica(0), kaciga(0) {};

Skijas::Skijas(float masaSkija, float masaPancerica, int kaciga)
	: masaSkija(masaSkija), masaPancerica(masaPancerica), kaciga(kaciga) {};

Skijas::Skijas(const Skijas& s) : masaSkija(s.masaSkija), masaPancerica(s.masaPancerica), kaciga(s.kaciga) {};

float Skijas::Masa() const {
	return masaSkija + masaPancerica;
}

std::ostream& operator<<(std::ostream& izlaz, const Skijas& s) {
	izlaz << "Masa skija: " << s.masaSkija << ", masa pancerica: " << s.masaPancerica << ", kaciga: " << s.kaciga << std::endl;
	return izlaz;
}