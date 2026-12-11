// cars project.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
#include <vector>
#include <fstream> //save and load data
using namespace std;
struct cars {
    string Brand;
    string Model;
    string Type;
    double price_day;
    int ID;
    int plate_number;
    bool availability;
};
struct customors {
    string Name[10];
    int ID[10];
    string phone[10];
    int license_number[10];
    int completed_rentals[10];
};
struct Rental {
    string start_day;
    string planned_day;
    string actual_return_day;
    double late_fee;
    double total_cost;
    int rental_ID;
    int customor_ID;
    int car_ID;
};
struct agent {
    string name;
    string password;
    int ID;
};

int main()
{
    static vector <cars> Allcars;
    static vector<Rental> Allrentals;

    // Load the rental data from the file and store it in the Allrentals vector
    ifstream rentalReadfile("rentals.txt");

    Rental temprental;

    while (getline(rentalReadfile, temprental.start_day))
    {
        getline(rentalReadfile, temprental.planned_day);
        getline(rentalReadfile, temprental.actual_return_day);

        rentalReadfile >> temprental.late_fee;
        rentalReadfile >> temprental.total_cost;
        rentalReadfile >> temprental.rental_ID;
        rentalReadfile >> temprental.customor_ID;
        rentalReadfile >> temprental.car_ID;

        rentalReadfile.ignore();

        Allrentals.push_back(temprental);
    }

    rentalReadfile.close();
    // Display the loaded rental data

    ifstream Carsreadfile("cars.txt");

    cars tempcar;

    // Read the car data from the file and store it in the Allcars vector
    while (getline(Carsreadfile, tempcar.Brand)) // Read the car brand as a string
    {
        getline(Carsreadfile, tempcar.Model);// Read the car model as a string
        getline(Carsreadfile, tempcar.Type);// Read the car type as a string

        Carsreadfile >> tempcar.ID; // Read the car ID as an integer
        Carsreadfile >> tempcar.price_day; // Read the price per day as a double
        Carsreadfile >> tempcar.plate_number; // Read the plate number as an integer

        string status;
        Carsreadfile >> status;// Read the availability status as a string

        tempcar.availability = (status == "Available"); // Convert string to boolean

        Carsreadfile.ignore();

        Allcars.push_back(tempcar);
    }

    Carsreadfile.close();
    // Display the loaded car data

    customors newcustomor;
    ifstream customerreadfile("customers.txt"); // Open the file to read the customer data


// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
