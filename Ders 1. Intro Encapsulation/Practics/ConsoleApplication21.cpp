#include <iostream>
#include<cassert>
using namespace std;

// Encapsulation





class Person
{
private:
	char* name;
	char* surname;
	int age;
public:



	Person()
	{
		cout << "Object yarandi" << endl;
		name = nullptr;
		surname = nullptr;
		age = 0;
	}
	Person(const char* name, const char* surname, int age)
	{
		SetName(name);
		SetSurname(surname);
		SetAge(age);
	}


	// Get Methods
	const char* GetName()
	{
		return this->name;
	}
	const char* GetSurname()
	{
		return this->surname;
	}
	int GetAge() {
		return this->age;
	}


	// Set Methods
	void SetName(const char* name)
	{
		int len = strlen(name);
		if (len >= 3 && len <= 12)
		{
			if (this->name != NULL)
				delete[] this->name;


			this->name = new char[len + 1];
			for (size_t i = 0; i < len; i++)
				this->name[i] = name[i];
			this->name[len] = '\0';
			return; // break
		}
		assert(!"Adin uzunluqu dogru deyil");
	}
	void SetSurname(const char* surname)
	{
		int len = strlen(surname);
		if (len >= 3 && len <= 12)
		{
			if (this->surname != NULL)
				delete[] this->surname;


			this->surname = new char[len + 1];
			for (size_t i = 0; i < len; i++)
				this->surname[i] = surname[i];
			this->surname[len] = '\0';
			return; // break
		}
		assert(!"Soyad uzunluqu dogru deyil");
	}
	void SetAge(int age)
	{
		if (age >= 18 && age <= 55)
		{
			this->age = age;
			return;
		}
		assert(!"Yas dogru deyil");
	}

	
	void print()
	{
		cout << "Surname: " << (this->surname != NULL ? surname : "NULL") << endl
			<< "Name: " << (this->name != NULL ? name : "NULL") << endl
			<< "Age: " << age << endl;
	}

};

// OUT OF CLASS


int main()
{
	Person p1("Ibrahim", "Penahli", 30);

 p1.print();


}