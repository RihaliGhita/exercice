#include "Complexe.h"
#include <iostream>
#include <math.h>
using namespace std;

/*Complexe::Complexe()
{
    cout << "Donner la partie reelle:" << endl;
    cin >> this->re;
    cout << "donner la partie imaginaire" << endl;
    cin>>this->img ;
}*/

Complexe::Complexe(float r, float im)
{
    this->re = r;
    this->img = im;
}

void Complexe::afficher()
{
    if (this->img >= 0)
        std::cout << this->re << " + i" << this->img <<std::endl;
    else
        std::cout << this->re << " - i" << -(this->img) << std::endl;
}

Complexe Complexe::add(Complexe z1)
{
    return Complexe(this->re + z1.re, this->img + z1.img);
}


Complexe Complexe::conjugue()
{
    return Complexe(this->re, -(this->img));
}

Complexe Complexe::operator=(const Complexe& z)
{
    this->re = z.re;
    this->img = z.img;

    return *this;
}

Complexe Complexe::operator+(const Complexe& z) const
{
    Complexe z1(this->re, this->img);
    z1.re = this->re + z.re;
    z1.img = this->img + z.img;
    return z1;
}

Complexe Complexe::operator+(int X)
{
    this->re = this->re + X;
    this->img = this->img ;
    return *this;

}

Complexe Complexe::operator-(const Complexe& z) const
{
    Complexe z1(this->re, this->img);
    z1.re = this->re - z.re;
    z1.img = this->img - z.img;
    return z1;
}

Complexe Complexe::operator* (const Complexe& z) const
{
    Complexe z1(this->re, this->img);
    z1.re = this->re * z.re;
    z1.img = this->img * z.img;
    return z1;
}

Complexe Complexe::operator*(int X)
{
  
    this->re = this->re * X ;
    this->img = this->img * X;
    return *this;
    
}

Complexe Complexe::operator/(const Complexe& z) const
{
    Complexe z1(this->re, this->img);
    if (z.re == 0 && z.img == 0) { //la division par 0
        cout << "la division est  impossible." << endl;
    }
    float denomirateur = z.re * z.re + z.img * z.img;
    z1.re = this->re * z.re + this->img + z.img / denomirateur;
    z1.img = this->img * z.re - this->re * z.img / denomirateur;
    
    return z1;  
}

bool Complexe::operator==(const Complexe& z) const
{
    this->re == z.re;
    this->img == z.img;
    return false ;
}

bool Complexe::operator!=(const Complexe& z) const
{
    this->re != z.re;
    this->img != z.img;
    return false;
}

float Complexe::module() const
{

    return sqrt(this->re*this->re + this->img*this->img);
}

bool Complexe::operator>(const Complexe& z) const
{
    
    return this->module()>z.module();
}
