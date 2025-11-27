#include "Hospitalization.h"
#include <iostream>
using namespace std;

Hospitalization::Hospitalization() {
    cout << "Reason for hospitalization: ";
    cin >> reason;
    cout << "Doctor: ";
    cin >> doctor;
}

Hospitalization::~Hospitalization() {}

void Hospitalization::list() const {
    cout << "Hospitalization for " << patientName
         << " | Reason: " << reason
         << " | Doctor: " << doctor << "\n";
}
