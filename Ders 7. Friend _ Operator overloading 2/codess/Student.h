#pragma once


class Student
{
	string _name = "Null";
	string _surname = "Null";
	int _age = 0;
	float _score = 0.0;
public:
	Student() = delete;
	Student(string name, string surname, int age, float score)
	{
		_name = name;
		_surname = surname;
		_age = age;
		_score = score;
	}

	void print() const
	{
		cout << "Name: " << _name << endl
			<< "Surname: " << _surname << endl
			<< "Age: " << _age << endl
			<< "Score: " << _score << endl;
	}

	friend ostream& operator<<(ostream& print, const Student& st);

	friend istream& operator>>(istream& input, Student& st);
};

ostream& operator<<(ostream& print, const Student& st)
{
	print << "Name: " << st._name << endl
		<< "Surname: " << st._surname << endl
		<< "Age: " << st._age << endl
		<< "Score: " << st._score << endl;


	return print;
}


istream& operator>>(istream& input, Student& st)
{
	cout << "Enter Your Name: ";
	getline(input, st._name);

	cout << "Enter Your Surname: ";
	getline(input, st._surname);

	cout << "Enter your age: ";
	input >> st._age;


	cout << "Enter your Score: ";
	input >> st._score;

	return input;

}