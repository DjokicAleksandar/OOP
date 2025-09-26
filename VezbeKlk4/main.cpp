#include <iostream>
#include "Paketic.h"
#include "Poklon.h"
#include "Cokolada.h"
#include "Igracka.h"

using namespace std;

int main()
{
	Poklon* p1 = new Cokolada(109, 3, 25);

	//cout << p1;

	Poklon* p2 = new Igracka(399, 1, "plisana");

	//cout << p2;

	Paketic p(4);
	Paketic* pp = new Paketic(4);

	for (int i = 0; i < 2; i++)
	{
		p.Add(new Cokolada(100 + i * 5, i * 3, 20 + i * 13));
		p.Add(new Igracka(1000 + i * 20, (i + 1) * i, "plisana"));
	}

	for (int i = 0; i < 2; i++)
	{
		pp->Add(new Cokolada(100 + i * 5, i * 3, 20 + i * 13));
		pp->Add(new Igracka(1000 + i * 20, (i + 1) * i, "plisana"));
	}

	Paketic cPaketic = p;

	cPaketic.Prikazi();

	Poklon* poklonSaNajvMasnica = cPaketic.NajveciBrojMasnica();

	cout << poklonSaNajvMasnica;

	cPaketic.RemoveMinimum(&p1);

	return 0;
}