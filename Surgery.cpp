#include "Surgery.h"
#include <iostream>
using namespace std;

Surgery::Surgery() {
    cout << "Reason for surgery: ";
    cin >> reason;
    cout << "Doctor: ";
    cin >> doctor;
}

Surgery::~Surgery() {}

void Surgery::list() const {
    cout << "Surgery for " << patientName
         << " | Reason: " << reason
         << " | Doctor: " << doctor << "\n";
}
