#include <iostream>
#include<cassert>
using namespace std;

typedef unsigned short int ushort;
#include"Car.h"
#include"CarGallery.h"

int main()
{
	

	Car** cars = new Car * [4]
	{
		new Car(),
		new Car("BMW", "X6", Colors::Green),
		new Car("BMW", "X6", Colors::Green, 2015, 4.2),
		new Car("Mercedes", "CLS", Colors::Pink, 2023, 4.3)
	};


	CarGallery* gallery = new CarGallery("333 Gallery", cars, 4);
	for (size_t i = 0; i < 4; i++)
		delete cars[i];
	delete[] cars;
	gallery->Show();



}
