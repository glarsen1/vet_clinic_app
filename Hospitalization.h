#ifndef HOSPITALIZATION_H
#define HOSPITALIZATION_H

#include <string>
#include <iostream>

class Hospitalization {
private:
    std::string patientName;
    std::string reason;
    std::string doctor;

public:
    Hospitalization();
    ~Hospitalization();

    void setPatientName(const std::string &name) { patientName = name; }
    void list() const;
};

#endif
