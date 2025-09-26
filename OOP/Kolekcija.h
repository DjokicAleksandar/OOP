#include "Image.h"

#pragma once
class Kolekcija
{
	private:
		int maxBrojSlika;
		int trenutniBrojSlika;
		Image* nizSlika;

	public:
		Kolekcija();
		Kolekcija(int maxBrojSlika);
		~Kolekcija();

		void DodajSliku(Image& slika);
		void StampajKolekciju() const;
};