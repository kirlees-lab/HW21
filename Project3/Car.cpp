#include <iostream>
#include "Car.h"
using namespace std;

Car::Car()
{
	this->model = nullptr;
	this->color = nullptr;
	this->year = 0;
	this->price = 0.0;
}

Car::Car(const char* m, const char* c, int y, double p)
{
	this->model = new char[strlen(m) + 1];
	strcpy_s(this->model, strlen(m) + 1, m);

	this->color = new char[strlen(c) + 1];
	strcpy_s(this->color, strlen(c) + 1, c);

	this->year = y;
	this->price = p;
}

Car::~Car()
{
	delete[]this->model;
	delete[]this->color;
}

void Car::Input()
{
	char m[20];
	cout << "Enter model ->";
	cin >> m;
	char c[20];
	cout << "Enter color ->";
	cin >> c;
	cout << "Enter year ->";
	cin >> this->year;
	cout << "Enter price ->";
	cin >> this->price;
	this->model = new char[strlen(m) + 1];
	strcpy_s(this->model, strlen(m) + 1, m);
	this->color = new char[strlen(c) + 1];
	strcpy_s(this->color, strlen(c) + 1, c);
}

void Car::Print() const
{
	cout << "MODEL:" << this->model << endl;
	cout << "COLOR:" << this->color << endl;
	cout << "YEAR:" << this->year << endl;
	cout << "PRICE:" << this->price << "$" << endl;
	cout << "---------------------" << endl;
}
char* Car::GetModel() 
{
	return this->model;
}

char* Car::GetColor()
{
	return this->color;
}

int Car::GetYear()
{
	return this->year;
}

double Car::GetPrice()
{
	return this->price;
}

void Car::SetModel(const char* m)
{
	this->model = new char[strlen(m) + 1];
	strcpy_s(this->model, strlen(m) + 1, m);
}

void Car::SetColor(const char* c)
{
	this->color = new char[strlen(c) + 1];
	strcpy_s(this->color, strlen(c) + 1, c);
}

void Car::SetYear(int y)
{
	this->year = y;
}

void Car::SetPrice(double p)
{
	this->price = p;
}