#include "BazaWielomianu.h"

using namespace std;

double BazaWielomianu::operator()(double x) const {
	double wartosc = (*this)[stopien];
	for (int i = stopien - 1; i >= 0; i--) {
		wartosc = wartosc * x + (*this)[i];
	}
	return wartosc;
}

void BazaWielomianu::Pokaz(ostream& os) const {
	bool pierwszy = true;
	for (int i = stopien; i >= 0; i--) {
		double wspolczynnik = (*this)[i];
		if (wspolczynnik == 0) continue;

		if (!pierwszy)
			os << (wspolczynnik < 0 ? "-" : "+");
		else if (wspolczynnik < 0)
			os << "-";

		double wartosc = wspolczynnik < 0 ? -wspolczynnik : wspolczynnik;
		if (i == 0 || wartosc != 1)
			os << wartosc;

		if (i > 0) {
			os << "x";
			if (i > 1) os << "^" << i;
		}
		pierwszy = false;
	}
	if (pierwszy) os << "0";
}

ostream& operator<<(ostream& os, const BazaWielomianu& w) {
	w.Pokaz(os);
	return os;
}

Wielomian::Wielomian(const double* tablica, int liczbaElementow) : BazaWielomianu(0) {
	if (liczbaElementow <= 0) {
		wsp = new double[1] { 0.0 };
	}
	else {
		stopien = liczbaElementow - 1;
		wsp = new double[liczbaElementow];
		for (int i = 0; i < liczbaElementow; i++) wsp[i] = tablica[i];
	}
}