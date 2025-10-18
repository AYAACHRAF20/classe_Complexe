#include "Complexe.h"

Complexe::Complexe(float r, float i) : re(r), img(i)
{
}

void Complexe::afficher()
{
	if (this->img >= 0)
		cout << this->re << " + " << this->img << "i" <<endl;
	else
		cout << this->re << " - " << -(this->img) << "i" <<endl;
}

Complexe Complexe::add(const Complexe& c) const
{
	return Complexe(this->re + c.re, this->img + c.img);
}

Complexe Complexe::conjugue() const
{
	return Complexe(this->re, -(this->img));
}

Complexe Complexe::operator+(const Complexe& c) const
{
	return Complexe(this->re + c.re, this->img + c.img);
}

Complexe Complexe::operator+(float x) const
{
	return Complexe(this->re +x, this->img);
}

Complexe Complexe::operator+() const
{
	return *this;
}

Complexe& Complexe::operator+=(const Complexe& c)
{
	this->re += c.re;
	this->img += c.img;
	return *this;
}

Complexe& Complexe::operator+=(float x)
{
	this->re += x;
	return *this;
}
Complexe& Complexe::operator++()     // om affiche la valeur apres l'incrementation
{
	++(this->re);
	return *this;
}
Complexe Complexe::operator++(int)    // on affiche la valeur avant l'incrementation
{
	Complexe a = *this;
	++(*this);
	return a;
}

Complexe Complexe::operator-(const Complexe& c) const
{
	return Complexe(this->re - c.re, this->img - c.img);
}

Complexe Complexe::operator-(float x) const
{
	return Complexe(this->re - x, this->img);
}

Complexe Complexe::operator-() const
{
	return Complexe(-(this->re), -(this->img));
}

Complexe& Complexe::operator-=(const Complexe& c)
{
	this->re -= c.re;
	this->img -= c.img;
	return *this;
}

Complexe& Complexe::operator-=(float x)
{
	this->re -= x;
	return *this;
}
Complexe& Complexe::operator--()     //on affiche la valeur apres la decrementation
{
	--(this->re);
	return *this;
}
Complexe Complexe::operator--(int)     // on affiche la valeur avant la decrementation
{
	Complexe a = *this;
	--(*this);
	return a;
}

Complexe Complexe::operator*(const Complexe& c) const
{
	return Complexe(this->re * c.re - this->img * c.img, this->re * c.img + this->img * c.re);
}

Complexe Complexe::operator*(float x) const
{
	return Complexe(x * this->re, x * this->img);
}

Complexe& Complexe::operator*=(const Complexe& c)
{
	float r = this->re * c.re - this->img * c.img;
	float i = this->re * c.img + this->img * c.re;
	this->re = r;
	this->img = i;
	return *this;
}

Complexe& Complexe::operator*=(float x)
{
	this->re *= x;
	this->img *= x;
	return *this;
}

Complexe Complexe::operator/(const Complexe& c) const
{
	float d = c.re * c.re + c.img * c.img;
	if (d == 0) {
		cout << "le denominateur doit etre different de zero" << endl;
		return Complexe(0, 0);
	}
		return Complexe((this->re * c.re + this->img * c.img) / d, (this->img * c.re - this->re * c.img) / d);
}

Complexe Complexe::operator/(float x) const
{
	if(x==0){
		cout<<"le denominateur doit etre different de zero"<<endl;
		return Complexe(0, 0);
	}
	return Complexe((this->re)/x, (this->img)/x);
}

Complexe& Complexe::operator/=(const Complexe& c)
{
	float d = c.re * c.re + c.img * c.img;
	if (d == 0) {
		cout << "le denominateur doit etre different de zero" << endl;
	}
	else {
		float r = (this->re * c.re + this->img * c.img) / d;
		float i = (this->img * c.re - this->re * c.img) / d;
		this->re = r;
		this->img = i;
	}
	return *this;
}

Complexe& Complexe::operator/=(float x)
{
	if (x == 0) {
		cout << "le denominateur doit etre different de zero" << endl;
	}
	else {
		this->re /= x;
		this->img /= x;
	}
	return *this;
}
Complexe& Complexe::operator=(const Complexe& c)
{
	if (this != &c) {
		this->re = c.re;
		this->img = c.img;
	}
	return *this;
}
Complexe& Complexe::operator=(float x)
{
	this->re = x;
	this->img = 0;
	return *this;
}

bool Complexe::operator==(const Complexe& c) const
{
	if (this->re == c.re && this->img == c.img)
		return true;
	else
		return false;
}

bool Complexe::operator!=(const Complexe& c) const
{
	if (this->re != c.re || this->img != c.img)
		return true;
	else
		return false;
}




