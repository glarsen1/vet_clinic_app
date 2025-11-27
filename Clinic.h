// Clinic.h
#ifndef CLINIC_H
#define CLINIC_H

#include <iostream>
#include <string>
#include <list>
#include <cstdint>      // for INT32_MIN / INT32_MAX
#include <limits>       // for numeric_limits
#include "Patient.h"
#include "Consultation.h"
#include "Surgery.h"
#include "Hospitalization.h"

class Clinic {
private:
    std::list<Patient> patients;
    std::list<Consultation> consultations;
    std::list<Surgery> surgeries;
    std::list<Hospitalization> hospitalizations;

    // Helper to choose a patient
    std::list<Patient>::iterator choosePatient();

    // Helper to read an int with bounds
    static int readInt(const std::string &prompt,
                       int min = std::numeric_limits<int>::min(),
                       int max = std::numeric_limits<int>::max());

public:
    Clinic();
    ~Clinic();

    // Run the interactive loop
    void run();

    // Patient operations
    void registerPatient();
    void listPatients() const;

    // Scheduling operations
    void scheduleConsultation();
    void scheduleSurgery();
    void scheduleHospitalization();

    // List everything
    void listAll() const;

    // Getters (optional)
    const std::list<Patient>& getPatients() const { return patients; }
    const std::list<Consultation>& getConsultations() const { return consultations; }
    const std::list<Surgery>& getSurgeries() const { return surgeries; }
    const std::list<Hospitalization>& getHospitalizations() const { return hospitalizations; }
};

#endif // CLINIC_H
