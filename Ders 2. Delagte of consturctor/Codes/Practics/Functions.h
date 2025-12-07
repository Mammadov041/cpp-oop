#pragma once
// OUT OF CLASS

int Car::static_id = 1;

// Get Methods
inline const char const* Car::GetVendor() { return this->_vendor; }
inline const char const* Car::GetModel() { return this->_model; }
inline const Colors* Car::GetColor() { return this->_color; }
inline int  Car::Getyear() { return *(this->_year); }
inline int  Car::GetId() { return this->_id; }
inline int  Car::GetStaticId() { return static_id; }


// Set Methods
void Car::Set(const char* data, char*& self)
{
	if (data == NULL)
		assert(!"Verilen data boshdur");
	if (self != NULL)
		delete[] self;

	int len = strlen(data) + 1;
	self = new char[len];
	strcpy_s(self, len, data);
}

void Car::SetColor(const Colors* color)
{
	// Qaytiq ve duzeld
	this->_color = new Colors(Black);
}
void Car::SetYear(const int* year)
{
	this->_year = new int(*year);
}



// All Consturctors
Car::Car()
{
	_vendor = NULL;
	_model = NULL;
	_color = NULL;
	_year = NULL;
	_id = static_id++;
}
Car::Car(const char* vendor, const char* model, const Colors* color, const int* year)
{
	Set(vendor, this->_vendor);
	Set(model, this->_model);
	SetColor(color);
	SetYear(year);
	_id = static_id++;
}


// print
void Car::Show()
{
	cout << "Id: " << _id << endl;
	cout << "Vendor: " << (_vendor != NULL ? _vendor : "NULL") << endl;
	cout << "Model: " << (_model != NULL ? _model : "NULL") << endl;

	if (*_color == Colors::Yellow) cout << "Color: " << "Yellow" << endl;
	else if (*_color == Colors::Black) cout << "Color: " << "Black" << endl;
	else if (*_color == Colors::White) cout << "Color: " << "White" << endl;
	else if (*_color == Colors::Blue) cout << "Color: " << "Blue" << endl;
	else if (*_color == Colors::Green) cout << "Color: " << "Green" << endl;

	cout << "Year: " << *_year << endl;

}

// destructor
Car::~Car()
{
	if (_vendor != NULL)
		delete[] _vendor;
	if (_model != NULL)
		delete[] _model;
	if (_color != NULL)
		delete _color;
	if (_year != NULL)
		delete _year;
}