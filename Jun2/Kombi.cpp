#include "Kombi.h"
#include "Skijas.h"

template <typename T>
Kombi<T>::Kombi() : kapacitet(0), trBrojPutnika(0), niz(0) {};

template <typename T>
Kombi<T>::Kombi(int kapacitet) : kapacitet(kapacitet), trBrojPutnika(0) {
	niz = new T[kapacitet];

	for (int i = 0; i < kapacitet; i++) {
		niz[i] = 0;
	}
}

template <typename T>
Kombi<T>::Kombi(const Kombi& k) {
	kapacitet = k.kapacitet;
	trBrojPutnika = k.trBrojPutnika;

	niz = new T[k.kapacitet];

	for (int i = 0; i < kapacitet; i++) {
		niz[i] = k.niz[i] ? k.niz[i] : 0;
	}
}

template <typename T>
void Kombi<T>::Dodaj(T) {
	
}