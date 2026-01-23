#include "Costumer.h"
#include "Person.h"
#include<fstream>

costumer::costumer(int carsnumber) {
	cout << " - Enter the License: "; cin.ignore();
	getline(cin, License); setLicense(License);

	ofstream userdata("user.txt", ios::out | ios::app);
	if (userdata.is_open()) {
		userdata << carsnumber << endl;
		userdata << " Name: " << name << ", ";
		userdata << " National id: " << id << ", ";
		userdata << " License: " << License << endl;
		userdata << " Address: " << address << ", ";
		userdata << " Phone number: " << phoneNumber << endl;
		userdata.close();
	}
	else  cout << " unable to open the file. ";
}

costumer::costumer(string l, string n, long long int N_id, string a, string phone) :Person(n, N_id, a, phone), License(l) {
}

void costumer::setLicense(string l)
{
	License = l;
}

string costumer::getLicense()
{
	return string(License);
}
