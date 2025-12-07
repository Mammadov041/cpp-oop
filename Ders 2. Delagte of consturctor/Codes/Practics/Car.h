#pragma once

enum Colors { Yellow = 1, Green, Black, Blue, White };

class Car
{
private:
	char* _vendor;
	char* _model;
	Colors* _color;
	int* _year;
	int _id;
	static int static_id;
public:
	// All Consturctors
	Car();
	Car(const char* vendor, const char* model, const Colors* color, const int* year);

	// Get Methods
	inline const char const* GetVendor();
	inline const char const* GetModel();
	inline const Colors* GetColor();
	inline int Getyear();
	inline int GetId();
	inline static int GetStaticId();

	// Set Methods
	void Set(const char* data, char*& self);
	void SetColor(const Colors*color);
	void SetYear(const int* year);

	// print
	void Show();

	// destructor
	~Car();

};