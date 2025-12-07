

#include <iostream>
#include<string>
using namespace std;
#include"Friend.h"
#include"Student.h"

/*
*  Const method => Const object ancaq const methodlara muraciet ede bilir.

	1. Friend class

	2. Operator overloading two
		* cin
		* cout


*/


int main()
{	
	
	Student s1("Ibrahim", "Penahli", 11, 11.9);
	Student s2("Ibrahim", "Penahli", 11, 11.9);

	//s1.print();

	

	 //cout << s1 << s2 << endl;
	 
	
	cin >> s1;

	cout << s1 << endl;

	
}