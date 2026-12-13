#pragma once
#include <iostream>

class BazaWielomianu {
protected:
	int stopien;
public:
	BazaWielomianu(int st = 0) : stopien(st) {}
	virtual ~BazaWielomianu() {}

	int PobierzStopien() const { return stopien; }

	virtual double operator[](int s) const = 0;

	double operator()(double x) const;
	void Pokaz(std::ostream& os = std::cout) const;
};

std::ostream& operator<<(std::ostream& os, const BazaWielomianu& w);

class Jednomian : public BazaWielomianu {
private:
	double wsp;
public:
	Jednomian(double wspolczynnik = 0.0, int st = 0)
		: BazaWielomianu(wspolczynnik == 0.0 ? 0 : st), wsp(wspolczynnik) {
	}

	double operator[](int s) const override {
		return (s == stopien) ? wsp : 0.0;
	}
};

class Wielomian : public BazaWielomianu {
private:
	double* wsp;
public:
	Wielomian() : BazaWielomianu(0) { wsp = new double[1] { 0.0 }; }
	Wielomian(const double* tablica, int liczbaElementow);
	~Wielomian() override { delete[] wsp; }

	double operator[](int s) const override {
		return (s >= 0 && s <= stopien) ? wsp[s] : 0.0;
	}
};