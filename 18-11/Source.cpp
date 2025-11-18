#include<iostream>
using namespace std;

class Animal
{
	string type;
	double weight;
	double length;
	int population;
	int age;
public:
	Animal();
	Animal(string t, double w, double l, int p, int a)
	{
		type = t;
		weight = w;
		length=w;
		population=p;
		age=a;
	}

	string GetType() { return type; }
	void SetType(string t) { type=t; }

	double GetWeight() { return weight; }
	void SetWeight(double w) {  weight=w; }

	double GetLength() { return length; }
	void SetLength(double l) { length = l; }

	int GetPopulation() { return population; }
	void SetPopulation(int p) {  population=p; }

	int GetAge() { return age; }
	void SetAge(int a) {  age=a; }

	void Eat() { cout << "unknown\n"; }
	void Move(){ cout << "unknown\n"; }
};

class Elephant :public Animal
{
	double trunkLength;
	string continent;
public:
	Elephant();
	Elephant(string t, double w, double l, int p, int a, double tl, string c):Animal(t, w, l, p, a)
	{
		trunkLength = tl;
		continent = c;
	}
	void Eat() { cout << "Eats leaves, twigs, fruit, bark, grass, and roots.\n"; }
	void Move() { cout << "Walks.\n"; }
};

class Penguin :public Animal
{
	string continent;
	string color;
public:
	Penguin();
	Penguin(string t, double w, double l, int p, int a, string col, string c) :Animal(t, w, l, p, a)
	{
		continent = c;
		color = col;
	}
	void Eat() { cout << "Eats krill, fish, squid and other forms of sea life.\n"; }
	void Move() { cout << "Walks and swims.\n"; }
};

class Parrot :public Animal
{
	bool talking;
	string color;
public:
	Parrot();
	Parrot(string t, double w, double l, int p, int a, string col, bool talk) :Animal(t, w, l, p, a)
	{
		talking = talk;
		color = col;
	}
	void Eat() { cout << "Eats seeds, nuts, fruit, buds, and other plants.\n"; }
	void Move() { cout << "Walks and flies.\n"; }
};

class Shark :public Animal
{
	double biteStrength;
public:
	Shark();
	Shark(string t, double w, double l, int p, int a, double b) :Animal(t, w, l, p, a)
	{
		biteStrength = b;
	}
	void Eat() { cout << "Eats fish and other forms of sea life.\n"; }
	void Move() { cout << "Swims.\n"; }
};

istream& operator>>(istream& is, Animal& obj)
{
	string type;
	double weight;
	double length;
	int population;
	int age;

	string a;
	double b;
	cout << "Enter type: ";
	is >> a;
	obj.SetType(a);
	cout << "Enter weight: ";
	is >> b;
	obj.SetWeight(b);
	cout << "Enter weight: ";
	is >> b;
	obj.SetWeight(b);
	
	return is;
}

ostream& operator<<(ostream& os, MyVector& obj)
{
	for (int i = 0; i < obj.GetSize(); i++)
	{
		os << obj[i] << "\t";
	}
	return os;
}


int main()
{
	Elephant("African forest elephant", 2.2, 2.16, 30000, 12, 2, "Africa");
	Penguin("Emperor penguin", 2.2, 2.16, 30000, 12, "Black, white, yellow"," Antarctica");
	Parrot("New Zealand parrot", 2.2, 2.16, 30000, 12, "Green", true);
	Shark("Grey reef shark", 2.2, 2.16, 30000, 12, 18000);
}