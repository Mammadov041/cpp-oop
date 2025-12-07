#pragma once

class CarGallery
{
private:
	char* _name;
	Car** _cars;
	ushort _count;
public:
	CarGallery() = delete;
	CarGallery(const char* name);
	CarGallery(const char* name, Car**& cars, ushort count);


	CarGallery(const CarGallery& other)
	{
		SetName(other._name);
		this->_count = other._count;

		this->_cars = new Car * [other._count];
		for (size_t i = 0; i < other._count; i++)
			this->_cars[i] = new Car(*(other._cars[i]));
	}


	CarGallery& operator=(const CarGallery& other)
	{
		SetName(other._name);
		this->_count = other._count;

		if (this->_cars != NULL)
			this->Clear();

		this->_cars = new Car * [other._count];
		for (size_t i = 0; i < other._count; i++)
			*this->_cars[i] = *other._cars[i];
			
			//this->_cars[i] = new Car(*(other._cars[i]));

	}




	void SetName(const char* name);
	void SetCars(Car**& cars, ushort count);


	void Clear();
	void Append(Car*& car);
	void Pop();
	void DeleteById(int id); // => Novbeti ders yazmaliyiq
	Car* GetElementById(int id);

	void Show();

	~CarGallery();

};


// ----------------------------------------------------------------
// OUT OF CLASS => ALL CARGALLERY'S CLASS METHODS
// ----------------------------------------------------------------

void CarGallery::SetName(const char* name)
{
	int len = strlen(name);
	if (len >= 3)
	{
		if (this->_name != NULL)
			delete[] this->_name;

		this->_name = new char[len + 1];
		strcpy_s(this->_name, len + 1, name);
	}
	else
	{
		assert(!"Name is NULL");
	}
}
void CarGallery::SetCars(Car**& cars, ushort count)
{

	if (cars != NULL)
	{
		this->_cars = new Car * [count];
		for (size_t i = 0; i < count; i++)
			this->_cars[i] = new Car(cars[i]->GetMake(), cars[i]->GetModel(), cars[i]->GetColor(), cars[i]->GetYear(), cars[i]->GetEngine());

		/*for (size_t i = 0; i < count; i++)
			delete cars[i];
		delete[] cars;*/
	}
}


CarGallery::CarGallery(const char* name)
{
	SetName(name);
	_cars = NULL;
	_count = 0;
}
CarGallery::CarGallery(const char* name, Car**& cars, ushort count)
{
	SetName(name);
	SetCars(cars, count);
	_count = count;
}


void CarGallery::Clear()
{
	for (size_t i = 0; i < _count; i++)
		delete _cars[i];
	delete[] _cars;
}

void CarGallery::Append(Car*& car)
{
	Car** newCars = new Car * [_count + 1];
	for (size_t i = 0; i < _count; i++)
		newCars[i] = _cars[i];
	newCars[_count] = car;
	_count++;

	delete[] _cars;
	_cars = newCars;
}
void CarGallery::Pop()
{
	delete _cars[_count - 1];

	Car** newCars = new Car * [--_count];
	for (size_t i = 0; i < _count; i++)
		newCars[i] = _cars[i];

	delete[] _cars;
	_cars = newCars;
}

Car* CarGallery::GetElementById(int id)
{
	for (size_t i = 0; i < _count; i++)
	{
		if (id == _cars[i]->GetId())
			return _cars[i];
	}

	return NULL;
}

void CarGallery::Show()
{
	cout << "Gallery Info" << endl;
	cout << " ================================= " << endl;
	cout << "Name: " << this->_name << endl;
	cout << " ================================= " << endl;

	cout << "All Cars" << endl;
	for (size_t i = 0; i < _count; i++)
		_cars[i]->Show();
}

CarGallery::~CarGallery()
{
	delete[] _name;

	if (_cars != NULL)
		this->Clear();
}


void CarGallery::DeleteById(int id)
{
	int findIndex = -1;
	for (size_t i = 0; i < _count; i++)
	{
		if (id == _cars[i]->GetId())
		{
			findIndex = i;
			break;
		}
	}

	if (findIndex != -1)
	{
		delete[] _cars[findIndex];
		--_count;
		Car** newCars = new Car * [_count];

		for (size_t i = 0; i < findIndex; i++)
			newCars[i] = _cars[i];

		for (size_t i = findIndex + 1; i < _count; i++)
			newCars[i - 1] = _cars[i];

		delete[] _cars;
		_cars = newCars;

	}



}