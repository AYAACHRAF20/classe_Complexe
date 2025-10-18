#pragma once
#include<iostream>
using namespace std;
class Complexe
{
private:
	float re;
	float img;
public:
	Complexe(float, float);
	void afficher();
	Complexe add(const Complexe&) const;
	Complexe conjugue() const;
	Complexe operator+(const Complexe& c) const;
	Complexe operator+(float x) const;
	Complexe operator+() const;
	Complexe& operator+=(const Complexe& c);
	Complexe& operator+=(float x);
	Complexe& operator++();
	Complexe operator++(int);
	Complexe operator-(const Complexe& c) const;
	Complexe operator-(float x) const;
	Complexe operator-() const;
	Complexe& operator-=(const Complexe& c);
	Complexe& operator-=(float x);
	Complexe& operator--();
	Complexe operator--(int);
	Complexe operator*(const Complexe& c) const;
	Complexe operator*(float x) const;
	Complexe& operator*=(const Complexe& c);
	Complexe& operator*=(float x);
	Complexe operator/(const Complexe& c) const;
	Complexe operator/(float x) const;
	Complexe& operator/=(const Complexe& c);
	Complexe& operator/=(float x);
	Complexe& operator=(const Complexe& c);
	Complexe& operator=(float x);
	bool operator==(const Complexe& c) const;
	bool operator!=(const Complexe& c) const;
};

