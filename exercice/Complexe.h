#pragma once
class Complexe
{
private:
	float re;
	float img;
public:
	Complexe(float,float);
	void afficher();
	Complexe add(Complexe z1);
	Complexe conjugue();
	Complexe operator=(const Complexe& z);
	Complexe operator+(const Complexe& z)const;
	Complexe operator+(int X) ;
	Complexe operator-(const Complexe& z)const;
	Complexe operator* (const Complexe& z)const;
	Complexe operator* (int X);
	Complexe operator/ (const Complexe& z)const;
	bool operator== (const Complexe& z)const;
	bool operator!= (const Complexe& z) const ;
	float module() const;
	bool operator> (const Complexe& z)const;

	
};




