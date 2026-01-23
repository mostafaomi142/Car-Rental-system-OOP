#include "ManageSystem.h"
using namespace std;

ManageSystem::ManageSystem() {
    
}

void ManageSystem::System() {

    int choice;
    do {
        cout << " - For the Admin press 1: \n";
        cout << " - For the User press 2: \n";
        cout << " - To Exit The Program press any this else: \n\n";
        cout << " - Enter your choice: "; cin >> choice;

        if (choice == 1) {
            while (true) {
                cout << "\n\t\t\t    ADMIN \n";
                cout << "\t\t\t-------------- \n\n";
                cout << " -  1. Add Car\n";
                cout << " -  2. Show Cars\n";
                cout << " -  3. Rent a Car\n";
                cout << " -  4. Show the Rented Cars\n";
                cout << " -  5. Exit\n";
                cout << "\n -- Enter Choice: ";
                cin >> choice;
                cout << " ------------------------------\n";

                switch (choice) {
                case 1:
                    system("cls");
                    addCar();
                    break;
                case 2:
                    system("cls");
                    showCars();
                    break;
                case 3:
                    system("cls");
                    rentCar();
                    break;
                case 4:
                    system("cls");
                    showRentedCars();
                    break;
                case 5:
                    cout << "\n\n\t\tThank you, See you soon\n\n";
                    return;
                default:
                    cout << "  Invalid choice. Please try again.\n";
                }
            }
        }

        else if (choice == 2) {
            while (true) {
                cout << "\n\t\t\t    USER\n";
                cout << "\t\t\t-------------- \n\n";
                cout << " -  1. Show Cars\n";
                cout << " -  2. Rent a Car\n";
                cout << " -  3. Exit\n";
                cout << "\n -- Enter Choice: ";
                cin >> choice;
                cout << " ------------------------------\n";

                switch (choice) {
                case 1:
                    system("cls");
                    showCars();
                    break;
                case 2:
                    system("cls");
                    rentCar();
                    break;
                case 3:
                    cout << "\n\n\t\tThank you, See you soon\n\n";
                    return;
                default:
                    cout << "  Invalid choice. Please try again.\n";
                }
            }
        }

        else
            cout << " Invalid input \n";
        cout << " Please Enter your choice again: "; cin >> choice;
    } while (choice == 1 || choice == 2);
}

void ManageSystem::addCar() {
    char option;
    cout << " Add new car press y, to menu press n: ";
    cin >> option;
    cout << "\n";
    if (option == 'n' || option == 'N')
        return;
    do {
        car car;
        cars.push_back(car);
        cout << "  If you want to enter another car, press 1: ";
        cin >> option;
    } while (option == '1');
}

void ManageSystem::showCars() {
    cout << " \n\t\t The Car list \n \t\t -------------------\n\n";

    cout << "  car  number  Type  factorie  model  year  color  price \n\n";
    ifstream readthefile("cars.txt", ios::in);
    if (readthefile.is_open()) {
        string line;
        while (getline(readthefile, line)) {
            cout << "   " << line << endl;
            cout << "-----------------------------------------------------" << endl;
        }
        readthefile.close();
    }
    else {
        cout << "Unable to open the file." << endl;
    }
}

void ManageSystem::rentCar() {
    char option;
    int linenumber = 0;
    int carsnumber;
    cout << " Enter the car number: ";
    cin >> carsnumber;
    int carsnumberforuserdata = carsnumber;

    ifstream readthefile("cars.txt", ios::in);
    if (readthefile.is_open()) {
        string line;
        while (getline(readthefile, line)) {
            linenumber++;
            if (linenumber == carsnumber) {
                cout << "------------------------------- \n";
                cout << " - " << line << endl;
                cout << "------------------------------- \n";
                break;
            }
        }
        readthefile.close();
        cout << "  Do you want to rent this car (y/n): ";
        cin >> option;
        if (option == 'y' || option == 'Y') {
            costumer costumer(carsnumberforuserdata);
            costumers.push_back(costumer);
            cout << "  You have successfully rented this car ";
        }
        if (option == 'n' || option == 'N')
            return;
    }
    else {
        cout << "  Unable to open the file. Please try again! " << endl;
    }
}

void ManageSystem::showRentedCars() {
    ifstream readthefile("user.txt", ios::in);
    if (readthefile.is_open()) {
        string userline, license, person;
        int counter = 1;
        while (getline(readthefile, userline) && getline(readthefile, license) && getline(readthefile, person)) {
            cout << " -  the user renting the car number: " << userline << endl;
            cout << " - " << license << endl;
            cout << " - " << person << endl;

            int num = stoi(userline);
            ifstream readthecarsfile("cars.txt", ios::in);
            if (readthecarsfile.is_open()) {
                string carline;
                int linenumber = 0;
                while (getline(readthecarsfile, carline)) {
                    linenumber++;
                    if (linenumber == num) {
                        cout << carline << endl;
                        break;
                    }
                }
                readthecarsfile.close();
            }
            else {
                cout << "Error opening cars.txt" << endl;
            }
            cout << " ----------------------------------- \n";
        }
        readthefile.close();
    }
    else {
        cout << "Error opening user.txt" << endl;
    }
}
