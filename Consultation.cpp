#include "Consultation.h"
#include <iostream>
using namespace std;

Consultation::Consultation() {
    cout << "Reason for consultation: ";
    cin >> reason;
    cout << "Doctor: ";
    cin >> doctor;
}

Consultation::~Consultation() {}

void Consultation::list() const {
    cout << "Consultation for " << patientName << " | Reason: "
         << reason << " | Doctor: " << doctor << "\n";
}
