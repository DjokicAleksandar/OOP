#include <iostream>
#include <fstream>
#include "Image.h"
#include "Kolekcija.h"

using namespace std;

void main()
{	
	/*ifstream ulaz("C:\\Users\\djoki\\OneDrive\\Desktop\\ulaz.txt");

	if (ulaz.good())
	{
		cout << "Fajl je uspesno otvoren za citanje!\n";

		ulaz >> slika;
	}

	ulaz.close();*/

	Image* slika1 = new Image(3);
	Image* slika2 = new Image(3);

	ifstream ulaz("C:\\Users\\djoki\\OneDrive\\Desktop\\ulaz.txt");

	if (ulaz.good())
	{
		ulaz >> *slika1;
	}
	else
	{
		cout << "Greska prilikom ucitavanja prve slike\n";
	}

	ifstream ulaz2("C:\\Users\\djoki\\OneDrive\\Desktop\\ulaz2.txt");

	if (ulaz2.good())
	{
		ulaz2 >> *slika2;
	}
	else
	{
		cout << "Greska prilikom ucitavanja druge slike\n";
	}

	slika1->Invertuj();
	slika2->Invertuj();

	Image* slika3 = Preklopi(*slika1, *slika2);

	//cout << slika3;

	Kolekcija kolekcija(4);

	kolekcija.DodajSliku(*slika1);
	kolekcija.DodajSliku(*slika2);
	kolekcija.DodajSliku(*slika3);

	kolekcija.StampajKolekciju();

	delete slika1;
	delete slika2;
	delete slika3;
}