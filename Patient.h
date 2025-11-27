#ifndef PATIENT_H
#define PATIENT_H

#include <string>
#include <iostream>

class Patient {
private:
    std::string name;
    std::string ownerName;
    long phone;
    std::string species; // "Dog" or "Cat"
    std::string breed;
    int age;

public:
    Patient();
    ~Patient();

    std::string getName() const { return name; }
    void list() const;  // print patient info
};

#endif
