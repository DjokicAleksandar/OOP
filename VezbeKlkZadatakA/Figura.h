#pragma once
#include <iostream>

class Figura
{
protected:
	char* boja;

public:
	Figura();
	Figura(const char*);
	Figura(const Figura&);
	virtual ~Figura();

	virtual float Obim() = 0;
	virtual float Povrsina() = 0;
	virtual float Koeficijent() = 0;
	virtual const char* Boja() = 0;

	virtual Figura* Kopiraj() = 0;
	virtual void Stampaj(std::ostream& izlaz) = 0;

	friend std::ostream& operator<<(std::ostream& izlaz, Figura& f);
};

