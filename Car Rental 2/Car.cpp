#include "car.h"
#include<fstream>

car::car()
{
	cout << " - Enter Number: "; cin >> Number; 	setNumber(Number);
	cout << " - Enter Type: "; cin.ignore(); getline(cin, Type);    setType(Type);
	cout << " - Enter Factory : "; getline(cin, Factory);	setFactory(Factory);
	cout << " - Enter Model: "; getline(cin, Model); setModel(Model);
	cout << " - Enter Year: "; cin >> Year;  setYear(Year);
	cout << " - Enter Color: "; cin.ignore();  getline(cin, Color); setColor(Color);
	cout << " Enter the price: "; cin >> Price;  setPrice(Price);

	ofstream cardata("cars.txt", ios::out | ios::app);
	if (cardata.is_open()) {
		cardata << Type << "  ";
		cardata << Factory << "  ";
		cardata << Model << "  ";
		cardata << Year << "  ";
		cardata << Color <<"  ";
		cardata << "price: " << Price << endl;
		cardata.close();
	}
	else  cout << " unable to open the file. ";
}
car::car(string T, string F, string M, int Y, int N, string C, float P) :Number(N), Type(T), Factory(F), Model(M), Year(Y), Price(P) {  }

car::~car() {}
void car::setType(string T){
	Type = T;
}
void car::setFactory(string F){
	Factory = F;
}
void car::setModel(string M){
	Model = M;
}
void car::setYear(int Y){
	Year = Y;
}
void car::setNumber(int N){
	Number = N;
}
void car::setColor(string C){
	Color = C;
}
void car::setPrice(float P){
	Price = P;
}
string car::getType(){
	return Type;
}
string car::getFactory(){
	return Factory;
}
string car::getModel(){
	return Model;
}
int car::getYear(){
	return Year;
}
int car::getNumber() {
	return Number;
}
string car::getColor() {
	return Color;
}
float car::getPrice(){
	return Price;
}