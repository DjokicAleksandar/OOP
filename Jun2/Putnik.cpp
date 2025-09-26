#include <iostream>
#include "Putnik.h"

Putnik::Putnik() : ime(0), sifra(0) {};

Putnik::Putnik(const char* ime, const char* sifra) {
    this->ime = new char[strlen(ime) + 1];
    strcpy(this->ime, ime);

    this->sifra = new char[strlen(sifra) + 1];
    strcpy(this->sifra, sifra);
}

Putnik::Putnik(const Putnik& p) {
    this->ime = new char[strlen(p.ime) + 1];
    strcpy(this->ime, p.ime);

    this->sifra = new char[strlen(p.sifra) + 1];
    strcpy(this->sifra, p.sifra);
}

Putnik::~Putnik() {
    delete ime;
    delete sifra;
}

void Putnik::Prikazi(std::ostream& izlaz) const {
    izlaz << "Ime putnika: " << ime << ", sifra sedista: " << sifra << std::endl;
}

std::ostream& operator<<(std::ostream& izlaz, const Putnik& p)
{
    p.Prikazi(izlaz);
    return izlaz;
}
