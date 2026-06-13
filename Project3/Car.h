#pragma once
class Car
{
	char* model;
	char* color;
	int year;
	double price;
public:
	//constr, destr
	Car();
	Car(const char* m, const char* c, int y, double p);
	~Car();

	//methods
	void Input();
	void Print() const;

	//Inspectors (Getters)
	char* GetModel();
	char* GetColor();
	int GetYear();
	double GetPrice();

	//Modeficators (Setters)
	void SetModel(const char* m);
	void SetColor(const char* c);
	void SetYear(int y);
	void SetPrice(double p);

};