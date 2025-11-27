#ifndef SURGERY_H
#define SURGERY_H

#include <string>
#include <iostream>

class Surgery {
private:
    std::string patientName;
    std::string reason;
    std::string doctor;

public:
    Surgery();
    ~Surgery();

    void setPatientName(const std::string &name) { patientName = name; }
    void list() const;
};

#endif
