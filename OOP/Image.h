#pragma once
#include <iostream>
#include <fstream>

using namespace std;

class Image
{
	private:
		int** matrica;
		char* lokacija;
		int dimenzija;

	public:
		Image();
		Image(int dimenzija);
		~Image();

		int Dimenzija() const;

		void Invertuj();

		void Crop(int novaDimenzija);

		Image& operator=(const Image& slika);

		//2. lab vezba
		friend Image* Preklopi(Image& slika1, Image& slika2);

		void Rotiraj();

		//za fajlove
		friend ifstream& operator>>(ifstream& ulaz, Image& slika);
		friend ofstream& operator<<(ofstream& izlaz, Image& slika);

		//za standardni izlaz
		friend ostream& operator<<(ostream& izlaz, Image& slika);
};

inline int Image::Dimenzija() const
{
	return this->dimenzija;
}