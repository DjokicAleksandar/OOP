#pragma once
class Skijas
{
protected:
	float masaSkija;
	float masaPancerica;
	int kaciga;

public:
	Skijas();
	Skijas(float, float, int);
	Skijas(const Skijas& s);
	float Masa() const;

	Skijas* Kopiraj() {
		return new Skijas(*this);
	}

	friend std::ostream& operator<<(std::ostream& izlaz, const Skijas& s);
};

