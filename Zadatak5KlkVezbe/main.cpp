#include <iostream>
#include "Paketic.h"
#include "Poklon.h"
#include "Igracka.h"
#include "Cokolada.h"

using namespace std;

int main()
{
	Poklon* p1 = new Cokolada(109, 3, 25);
	Poklon* p2 = new Igracka(34.6, 6, "plisana");

	Paketic p(4);

	p.Add(p1);
	p.Add(p2);
	p.Add(new Cokolada(200, 5, 55));

	Poklon* pMax = p.Max();

	Paketic novi = p;

	Paketic *ppp = new Paketic(3);
	delete ppp;

	return 0;
}