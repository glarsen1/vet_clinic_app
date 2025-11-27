#include "Clinic.h"
#include <limits>
#include <iostream>

using namespace std;

// =========================
// Static helper: read an int with bounds
// =========================
int Clinic::readInt(const std::string &prompt, int min, int max) {
    int value;
    while (true) {
        cout << prompt;
        if (cin >> value) {
            if (value < min || value > max) {
                cout << "Value out of range (" << min << " - " << max << "). Try again.\n";
            } else {
                cin.ignore(numeric_limits<streamsize>::max(), '\n'); // clear rest of line
                return value;
            }
        } else {
            cout << "Invalid input. Please enter a number.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); // clear input
        }
    }
}

// =========================
// Constructor
// =========================
Clinic::Clinic() {
    cout << "Welcome to Arco Cego Clinic!\n";
}

// =========================
// Destructor
// =========================
Clinic::~Clinic() {
    // Nothing special to clean up
}

// =========================
// Interactive main loop
// =========================
void Clinic::run() {
    bool exit = false;

    while (!exit) {
        cout << "\n--- Clinic Menu ---\n";
        cout << "1 - Register Patient\n";
        cout << "2 - Schedule Consultation\n";
        cout << "3 - Schedule Surgery\n";
        cout << "4 - Schedule Hospitalization\n";
        cout << "5 - List Everything\n";
        cout << "6 - Exit\n";

        int choice = readInt("Enter choice: ", 1, 6);

        switch (choice) {
            case 1: registerPatient(); break;
            case 2: scheduleConsultation(); break;
            case 3: scheduleSurgery(); break;
            case 4: scheduleHospitalization(); break;
            case 5: listAll(); break;
            case 6: exit = true; break;
        }
    }
}

// =========================
// Patient operations
// =========================
void Clinic::registerPatient() {
    Patient p;
    patients.push_back(p);
}

void Clinic::listPatients() const {
    cout << "\n--- Registered Patients ---\n";
    int count = 0;
    for (const auto &p : patients) {
        p.list();  // calls Patient::list()
        count++;
    }
    cout << "Total patients: " << count << "\n";
}

// =========================
// Scheduling operations
// =========================
void Clinic::scheduleConsultation() {
    if (patients.empty()) {
        cout << "No patients registered. Register a patient first.\n";
        return;
    }

    Consultation c;
    auto it = choosePatient();
    c.setPatientName(it->getName());
    consultations.push_back(c);
}

void Clinic::scheduleSurgery() {
    if (patients.empty()) {
        cout << "No patients registered. Register a patient first.\n";
        return;
    }

    Surgery s;
    auto it = choosePatient();
    s.setPatientName(it->getName());
    surgeries.push_back(s);
}

void Clinic::scheduleHospitalization() {
    if (patients.empty()) {
        cout << "No patients registered. Register a patient first.\n";
        return;
    }

    Hospitalization h;
    auto it = choosePatient();
    h.setPatientName(it->getName());
    hospitalizations.push_back(h);
}

// =========================
// Listing all
// =========================
void Clinic::listAll() const {
    listPatients();

    cout << "\n--- Consultations ---\n";
    int count = 0;
    for (const auto &c : consultations) {
        c.list();
        count++;
    }
    cout << "Total consultations: " << count << "\n";

    cout << "\n--- Surgeries ---\n";
    count = 0;
    for (const auto &s : surgeries) {
        s.list();
        count++;
    }
    cout << "Total surgeries: " << count << "\n";

    cout << "\n--- Hospitalizations ---\n";
    count = 0;
    for (const auto &h : hospitalizations) {
        h.list();
        count++;
    }
    cout << "Total hospitalizations: " << count << "\n";
}

// =========================
// Helper: choose a patient
// =========================
list<Patient>::iterator Clinic::choosePatient() {
    string resp;
    for (auto it = patients.begin(); it != patients.end(); ++it) {
        cout << "\nPatient: ";
        cout << it->getName() << "\n";
        cout << "Choose this patient? (y/n): ";
        cin >> resp;
        if (resp == "y" || resp == "Y") {
            return it;
        }
    }
    cout << "No patient chosen. Defaulting to first patient.\n";
    return patients.begin();
}
