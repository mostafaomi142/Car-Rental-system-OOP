#pragma once
#include<iostream>
#include<string>
using namespace std;
class car
{
protected:
	string Type;
	string Factory;
	string Model;
	int Year;
	int Number;
	string Color;
	float Price;
public:
	car();
	car(string T, string F, string M, int Y, int N, string C, float P);
	~car();

	// setters
	void setType(string T);
	void setFactory(string F);
	void setModel(string M);
	void setYear(int Y);
	void setNumber(int N);
	void setColor(string C);
	void setPrice(float P);
	// getters
	string getType();
	string getFactory();
	string getModel();
	int getYear();
	int getNumber();
	string getColor();
	float getPrice();
};

