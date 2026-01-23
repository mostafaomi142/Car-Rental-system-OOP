#pragma once
#include "Person.h"
#include<string>

class costumer : public Person
{
protected:
	string License;
public:
	costumer(int carsnumber);
	costumer(string l, string n, long long int N_id, string a, string phone);
	void setLicense(string l);
	string getLicense();

	void display() override {
		Person::display();
		cout << " - License: " << getLicense() << endl;
	}
};


