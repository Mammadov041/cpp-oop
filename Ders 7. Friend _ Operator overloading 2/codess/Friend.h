#pragma once
/*
* Frend olmush method veya function veya Class daxilinde esas class-in private memberlerine muraciet etmek olur

	1. Class -> Function  => Class ile musteqil function arasinda ki, friend
	2. Class -> Method    => Class ile diger class-in methodu arasinda friend
			Mutleq shekilde out of class- olmalidir
	3. Class -> Class     => iki class-in friend edilmesi


*/

//class Point
//{
//	int _x;
//	int _y;
//
//	int getSum() { return _x + _y; }
//
//	// Friend Function
//	friend void getPointData();
//public:
//	Point() = delete;
//	Point(int x, int y)
//	{
//		_x = x;
//		_y = y;
//	}
//
//	void print();
//};
//
//class Location
//{
//	char* _address;
//
//	// friend method
//	friend void Point::print();
//public:
//	Location(const char* address)
//	{
//		SetAddress(address);
//	}
//
//	void SetAddress(const char* address)
//	{
//		int len = strlen(address);
//		_address = new char[len + 1];
//		strcpy_s(_address, len + 1, address);
//	}
//};
//
//
//// Friend method  -> Mutleq out of lcass olmalidir
//void Point::print()
//{
//	Location loc("Baku");
//	cout << "Location: " << loc._address << endl;
//	cout << "X: " << _x << endl << "Y: " << _y << endl;
//}
//
//
//
//// Friend Function
//void getPointData()
//{
//	Point p1(10, 20);
//	cout << p1._x << endl;
//}



//
//class Some
//{
//	int x;
//	int y;
//	int z;
//	friend class Any;
//public:
//	int a;
//};
//
//class Any
//{
//	int qq;
//	int cc;
//public:
//	int zz;
//
//	void showSome()
//	{
//		Some s;
//		s.
//	}
//
//};