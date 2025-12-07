#pragma once
enum Colors { Black = 1, Green, Red, Blue, Yellow, White, Purple, Gray, Orange, Pink };

class Car
{
private:
	static ushort _static_id;
	ushort _id;
	char* _make;
	char* _model;
	Colors _color;
	ushort _year;
	float _engine;
public:

	// All COnstructors
	Car();
	Car(const char* make, const char* model, Colors color);
	Car(const char* make, const char* model, Colors color, ushort year, float engine);


	Car(const Car& otherCar)
	{
		_id = _static_id++;

		SetMake(otherCar._make);
		SetModel(otherCar._model);
		SetColor(otherCar._color);
		SetYear(otherCar._year);
		SetEngine(otherCar._engine);
	}


	Car& operator=(const Car& other)
	{
		this->SetMake(other._make);
		this->SetModel(other._model);
		this->SetColor(other._color);
		this->SetYear(other._year);
		this->SetEngine(other._engine);

		return *this;
	}




	// All Get Methods
	static ushort GetStaticId();
	ushort GetId()const;
	const char* GetMake()const;
	const char* GetModel()const;
	Colors GetColor()const;
	ushort GetYear() const;
	float GetEngine()const;

	// All Set Methods

	void SetMake(const char* make);
	void SetModel(const char* model);
	void SetColor(Colors color);
	void SetYear(ushort year);
	void SetEngine(float engine);

	// print
	void Show();

	// GetColorName
	const char* GetColorName();

	// Destructor
	~Car();
};


// ----------------------------------------------------------------
// OUT OF CLASS => ALL CAR'S CLASS METHODS
// ----------------------------------------------------------------


ushort Car::_static_id = 1;


// All Get Methods
ushort Car::GetStaticId() { return _static_id; }
ushort Car::GetId()const { return this->_id; }
const char* Car::GetMake()const { return this->_make; }
const char* Car::GetModel()const { return this->_model; }
Colors Car::GetColor()const { return this->_color; }
ushort Car::GetYear() const { return this->_year; }
float Car::GetEngine()const { return this->_engine; }



// All Set Methods

void Car::SetMake(const char* make)
{
	int len = strlen(make);
	if (len >= 1)
	{
		if (this->_make != NULL)
			delete[] this->_make;

		this->_make = new char[len + 1];
		strcpy_s(this->_make, len + 1, make);
	}
	else
	{
		assert(!"Make is NULL");
	}
}
void Car::SetModel(const char* model)
{
	int len = strlen(model);
	if (len >= 1)
	{
		if (this->_model != NULL)
			delete[] this->_model;

		this->_model = new char[len + 1];
		strcpy_s(this->_model, len + 1, model);
	}
	else
	{
		assert(!"Model is NULL");
	}
}
void Car::SetColor(Colors color)
{
	this->_color = color;
}
void Car::SetYear(ushort year)
{
	if (year >= 1995 && year <= 2025)
	{
		this->_year = year;
	}
	else {
		assert(!"Ill dogru deyil");
	}
}
void Car::SetEngine(float engine)
{
	if (engine >= 1.0 && engine < 4.4)
	{
		this->_engine = engine;
		return;
	}
	assert(!"Mator dogru deyil");
}


// All COnstructors
Car::Car()
{
	_id = _static_id++;
	_make = new char[] {"Kia"};
	_model = new char[] {"Optima"};
	_color = Colors::Black;
	_year = 2012;
	_engine = 2.5;
}
Car::Car(const char* make, const char* model, Colors color) :Car()
{
	SetMake(make);
	SetModel(model);
	SetColor(color);
}
Car::Car(const char* make, const char* model, Colors color, ushort year, float engine) : Car(make, model, color)
{
	SetYear(year);
	SetEngine(engine);
}


// print
void Car::Show()
{
	cout << "----------------------------------" << endl;
	cout << "Id: " << this->_id << endl;
	cout << "Make: " << this->_make << endl;
	cout << "Model: " << this->_model << endl;
	cout << "Color: " << this->GetColorName() << endl;
	cout << "Year: " << this->_year << endl;
	cout << "Engine: " << this->_engine << endl;
	cout << "----------------------------------" << endl;
}

// GetColorName
const char* Car::GetColorName()
{
	switch (_color)
	{
	case Black:		return "Black";
	case Green:		return "Green";
	case Red:		return "Red";
	case Blue:		return "Blue";
	case Yellow:	return "Yellow";
	case White:		return "White";
	case Purple:	return "Purple";
	case Gray:		return "Gray";
	case Orange:	return "Orange";
	case Pink:		return "Pink";
	default:		return "Black";
	}
}

// Destructor
Car::~Car()
{
	if (_make != NULL)
		delete[] _make;
	if (_model != NULL)
		delete[] _model;
}