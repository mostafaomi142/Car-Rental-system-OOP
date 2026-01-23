#include "Person.h"
#include <fstream>

Person::Person()
{
    cout << " - Enter name: "; cin.ignore();  getline(cin, name);  set_name(name);

    cout << " - Enter ID: "; cin >> id;   set_id(id); cin.ignore();

    cout << " - Enter address: ";  getline(cin, address);  set_address(address);

    cout << " - Enter phone number: ";  getline(cin, phoneNumber);  set_phoneNumber(phoneNumber);

    ofstream persondata("person.txt", ios::out | ios::app);
    if (persondata.is_open()) {
        persondata << " Name: " << name << " ";
        persondata << " National id: " << id << " ";
        persondata << " Address: " << address << " ";
        persondata << " Phone number: " << phoneNumber << " ";
        persondata.close();
    }
    else  cout << " Unable to open the file. ";
}

Person::Person(string n, long long int national_id, string a, string phone) :name(n), id(national_id), address(a), phoneNumber(phone)
{
    set_name(n);
    set_id(national_id);
    set_address(a);
    set_phoneNumber(phone);
}

Person::~Person()
{
}
// setters
void Person::set_name(string n)

{  /* conditions for the name : nothing acceptable except the letters and spaces */
    bool NameHaveNonLetter = false;

    for (char c : n) {
        if (!isalpha(c) && !isspace(c)) {  /* to check if there is something is not letter of space */
            NameHaveNonLetter = true;
            break;
        }
    }
    if (NameHaveNonLetter == true) {
        cout << " - Only letter or spaces are allowed" << endl;
    }
    else {
        /*cout << " - you have successfully set the name " << endl;*/
        name = n;
    }
}
void Person::set_id(long long int national_id)
{
    int count = 0;
    /*cin >> national_id;*/
    long long int testID = national_id;
    //cout << " the national id doesn't start with 0. " << endl;

    while (testID != 0) {
        testID /= 10;
        count++;
        if (testID == 0) {
            break;
        }
    }
    if (count != 14) {
        cout << " - the number of digits : " << count << endl;
    }

    else {
        id = national_id;
        /* cout <<  " - you have successfully set the id " << endl;*/
    }
}
void Person::set_phoneNumber(string pNumber)
{
    int count = 0;
    /* cout << "Enter the phone number : ";
     cin >> PN;*/

    for (char digit : pNumber) {
        if (isdigit(digit))
            count++;
        else {
            cout << " - non digits is not allowed" << endl;
            break;
        }
    }
    if (count != 11) {
        cout << " - The phone number must have 11 digits." << endl;
    }
    else {
        phoneNumber = pNumber;
        /* cout <<  " - you have successfully set the phone number " << endl;*/
    }
}
void Person::set_address(string a)
{
    //getline(cin, a);
    address = a;
    /* cout <<  " - you have successfully set the phone number " << endl;*/
}

// getters 
string Person::get_name()
{
    return name;
}
long long int Person::get_id()
{
    return id;
}
string Person::get_phoneNumber()
{
    return phoneNumber;
}
string Person::get_address()
{
    return address;
}

void Person::display()
{
    cout << " - name : " << get_name() << endl;
    cout << " - nationa id : " << get_id() << endl;
    cout << " - phone number : " << get_phoneNumber() << endl;
    cout << " - address : " << get_address() << endl;
}
