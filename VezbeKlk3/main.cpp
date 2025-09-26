#include <iostream>
#include "Paketic.h"
#include "Poklon.h"
#include "Cokolada.h"
#include "Igracka.h"

int main()
{
	Paketic p1(4);
	Paketic* p2 = new Paketic(3);
	
	p1.Add(new Cokolada(100, 20, 40));
	p1.Add(new Igracka(200, 11, "plisana"));
	p1.Add(new Cokolada(200, 9, 20));

	p2->Add(new Cokolada(300, 23, 70));

	//p1.Prikazi();
	//p2.Prikazi();

	Paketic p3 = p1;

	p3.Prikazi();

	p3.Save("izlaz.txt");

	return 0;
}