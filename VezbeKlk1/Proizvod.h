#pragma once
#include <iostream>

class Proizvod
{
protected:
	char* barkod;

public:
	Proizvod();
	Proizvod(const char* barkod);
	Proizvod(const Proizvod& p);
	virtual ~Proizvod();

	virtual Proizvod* Clone() = 0;
	virtual void Prikazi(std::ostream& izlaz) const;
	friend std::ostream& operator<<(std::ostream&, const Proizvod& p);

	virtual bool Defektan() = 0;
};

