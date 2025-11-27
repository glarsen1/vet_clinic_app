#include "Patient.h"
#include <iostream>
using namespace std;

Patient::Patient() {
    cout << "Enter patient name: ";
    cin >> name;
    cout << "Enter owner name: ";
    cin >> ownerName;
    cout << "Species (Dog/Cat): ";
    cin >> species;
    cout << "Enter breed: ";
    cin >> breed;
    cout << "Enter age: ";
    cin >> age;
    cout << "Enter phone: ";
    cin >> phone;
}

Patient::~Patient() {}

void Patient::list() const {
    cout << name << " | Owner: " << ownerName << " | " << species
         << " | Breed: " << breed << " | Age: " << age
         << " | Phone: " << phone << "\n";
}
