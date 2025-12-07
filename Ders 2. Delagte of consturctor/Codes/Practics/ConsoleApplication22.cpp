
#include <iostream>
#include<cassert>
using namespace std;

#include"Car.h"
#include"Functions.h"

int main()
{
	Car** cars = new Car * [5];

	cars[0] = new Car("Kia", "optima", NULL, new int(2012));
	cars[1] = new Car("BMW", "optima", NULL, new int(2012));
	cars[2] = new Car("Toyota", "optima", NULL, new int(2012));
	cars[3] = new Car("Tesla", "optima", NULL, new int(2012));
	cars[4] = new Car("Lada", "optima", NULL, new int(2012));


	for (size_t i = 0; i < 5; i++)
		cars[i]->Show();


	for (size_t i = 0; i < 5; i++)
		delete cars[i];
	delete[] cars;
}

