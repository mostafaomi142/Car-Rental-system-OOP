//
// Created by mosta on 1/23/2026.
//

#include "System.h"

void System::DisplayCarHeaderMenu()
{
    cout << "Available Car Types : \n"; cout << "\t\t\tSUV, SEDAN, COUPE, 4BY4, SPORT, LIMOUSINE\n\n";

    cout << "Car No.\tType\t  Brand\t\tModel\t   Color\t  Year\tPrice/Day    Price/Week\n";
    cout << "---------------------------------------------------------------------------------------\n";
}

void System::DisplayLuxuryCarHeaderMenu()
{
    cout << "Available Car Types : \n"; cout << "\t\t\tSUV, SEDAN, COUPE, 4BY4, SPORT, LIMOUSINE\n\n";
    cout << "#Luxury Cars :\n\n";
    cout << "Car No.\tType\t\tBrand\t\tModel\t\tColor\t\tYear\tPrice/Day\tPrice/Week\n";
    cout << "----------------------------------------------------------------------------------------------------------\n";
}

