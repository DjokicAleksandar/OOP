#pragma once
#include <iostream>

class Putnik
{
protected:
	char* ime;
	char* sifra;


public:
	Putnik();
	Putnik(const char*, const char*);
	Putnik(const Putnik& p);
	virtual ~Putnik();
	virtual Putnik* Kopiraj() const = 0;
	virtual float TezinaOpreme() = 0;
	virtual char* Sifra() {
		return this->sifra;
	}

	virtual void Prikazi(std::ostream& izlaz) const;
	friend std::ostream& operator<<(std::ostream& izlaz, const Putnik& p);
};

