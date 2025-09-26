#include <iostream>
#include "PokretnaTraka.h"
#include "Proizvod.h"
#include "Otpornik.h"
#include "Kondenzator.h"

using namespace std;

int main()
{
	Proizvod* o = new Otpornik("2134", 450);
	Proizvod* oo = o;
	Proizvod* k = new Kondenzator("2571", 3);
	Proizvod* kk = k;
	Proizvod* ooo = new Otpornik("46632", 0);
	Proizvod* kkk = new Kondenzator("3251", 0);

	PokretnaTraka* traka = new PokretnaTraka(6);

	traka->Add(kkk);
	traka->Add(ooo);
	traka->Add(kk);
	traka->Add(oo);
	traka->Add(k);
	traka->Add(o);

	traka->PovecajKapacitet(2);

	traka->Add(new Kondenzator("2135", 2));
	traka->Add(new Otpornik("4532", 300));

	traka->Prikazi();

	return 0;
}