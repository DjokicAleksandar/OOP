#include <iostream>
#include "Sanke.h"
#include "Paketic.h"
#include "Hrana.h"
#include "Igracka.h"

using namespace std;

int main()
{
	Sanke s(4);

	Paketic* p = new Igracka("prilepac", "crvena", 4, 150, 500);
	Paketic* pp = new Hrana("prilepac", "crna", 12, 14, 50);

	s.Add(p);
	s.Add(pp);

	s.NajteziPaketic();

	s.Prikazi();

	return 0;
}