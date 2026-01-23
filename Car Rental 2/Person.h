#pragma once
#include <iostream>
#include <string>
#include <cctype>
#define WIN32_LEAN_AND_MEAN
#define NOMINMAX
#define NOBYTE
#include "windows.h"
using namespace std;

class Person {
protected:
	string name;
	long long int id;
	string address;
	string phoneNumber;

public:
	Person();
	Person(string n, long long int N_id, string a, string phone);
	~Person();

	// setters
	void set_name(string n);
	void set_id(long long int national_id);
	void set_phoneNumber(string phone);
	void set_address(string a);

	// getters
	string get_name();
	long long int get_id();
	string get_phoneNumber();
	string get_address();

	virtual void display();
};