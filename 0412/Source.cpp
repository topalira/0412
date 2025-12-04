#include <iostream>
#include <string>
using namespace std;

struct IPrint
{
	virtual void PrtintConsole() = 0;
};

class Transport : public IPrint
{
protected:
	string model;
	double price;
public:
	Transport(){}
	Transport(string m, double p)
	{
		model = m;
		price = p;
	}
};

class Car : public Transport
{
	string color;
	string type;
	int mileage;
public:
	Car() {}
	Car(string m, double p, string c, string t, int mi) : Transport(m,p)
	{
		color = c;
		type = t;
		mileage = mi;
	}
	virtual void PrintConsole()
	{
		cout << "model: " << model << "\tprice: " << price << "\tcolor: " << color << "\ttype: " << type << "\tmileage: " << mileage << endl;
	}
};

class Airplane : public Transport
{
	double HoursinAir;
	int wingspan;
	int turbine;
public:
	Airplane() {}
	Airplane(string m, double p, double HA, int ws, int tu) : Transport(m, p)
	{
		HoursinAir = HA;
		wingspan = ws;
		turbine = tu;
	}
	virtual void PrintConsole()
	{
		cout << "model: " << model << "\tprice: " << price << "\HoursinAir: " << HoursinAir << "\wingspan: " << wingspan << "\turbine: " << turbine << endl;
	}
};

class Animal : public IPrint
{
	string name;
	int weight;
public:
	Animal() {}
	Animal(string n, int w)
	{
		name = n;
		weight = w;
	}
};

int main()
{

}

