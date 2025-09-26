#include <iostream>
#include "Kanvas.h"
#include "Figura.h"
#include "Krug.h"
#include "Pravougaonik.h"

using namespace std;

int main()
{
	Kanvas p(4);

	p.Add(new Krug(3, "plava"));
	p.Add(new Krug(4, "crvena"));
	p.Add(new Krug(5, "plava"));
	p.Add(new Krug(6, "plava"));

	Figura* fmax = nullptr;
	int ind;

	p.Max(&fmax, &ind);

	cout << ind << " " << *fmax;

	return 0;
}