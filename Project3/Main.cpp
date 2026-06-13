#include <iostream>
#include "Car.h"
using namespace std;

int main()
{
    Car* car1 = new Car("BMW", "Red", 2020, 10000);

    cout << "car1:"<< endl;
    car1->Print();

    car1->SetModel("Audi");
    car1->SetColor("Black");
    car1->SetYear(2022);
    car1->SetPrice(12000);

    cout << endl;
    cout << "Model: " << car1->GetModel() << endl;
    cout << "Color: " << car1->GetColor() << endl;
    cout << "Year: " << car1->GetYear() << endl;
    cout << "Price: " << car1->GetPrice() << endl;

    cout << endl;
    car1->Print();

    delete car1;
}