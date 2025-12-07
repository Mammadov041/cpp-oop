#include <iostream>
#include<cassert>
using namespace std;


typedef unsigned short int ushort;
#include"Car.h"
#include"CarGallery.h"


// copy assigment operator(=)


int main()
{



	Car c1("Kia", "Solo", Colors::Black);
	Car c11("BMW", "X1", Colors::Yellow);

	Car c2(c1); // Copy constructor
	Car c3 = c2; // Copy constructor (Qeyri askar)



	c3 = c11;

	c3.Show();



	int* a = new int(10); // 0x102
	a = new int(10); // 0x112
}
