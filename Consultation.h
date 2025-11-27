#ifndef CONSULTATION_H
#define CONSULTATION_H

#include <string>
#include <iostream>

class Consultation {
private:
    std::string patientName;
    std::string reason;
    std::string doctor;

public:
    Consultation();
    ~Consultation();

    void setPatientName(const std::string &n) { patientName = n; }
    void list() const;
};
#endif
