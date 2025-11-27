# Clinic Management System

## Overview

This project implements a **menu-driven clinic management system** in C++. It allows the user to manage **patients (pets)** and schedule **consultations, surgeries, and hospitalizations**. The program is structured using **object-oriented programming principles**, with separate classes for each entity and a main `Clinic` class that orchestrates the workflow.

The system is designed for **interactive console use** and demonstrates core C++ concepts such as classes, lists, input validation, and modular design.

**Note:** This project requires **C++11 or later**, mainly for `<cstdint>` and fixed-width integer types (`int32_t`, `INT32_MIN`, `INT32_MAX`).

---

## Features

* Register patients (pets) with details like name, species, breed, age, and owner information.
* Schedule consultations, surgeries, and hospitalizations for registered patients.
* List all patients and scheduled procedures with details.
* Simple menu-driven interface for easy navigation.
* Input validation to ensure correct data entry.

---

## Project Structure

```
ClinicManagement/
├── main.cpp
├── Clinic.h
├── Clinic.cpp
├── Patient.h
├── Patient.cpp
├── Consultation.h
├── Consultation.cpp
├── Surgery.h
├── Surgery.cpp
├── Hospitalization.h
├── Hospitalization.cpp
├── Date.h
├── Date.cpp
├── pseudocode.txt
└── README.md
```

### Source Files

1. **main.cpp**

   * **Purpose:** Entry point; creates a `Clinic` object and starts the interactive menu.
   * **Pseudocode:**

     ```
     START main
         CREATE a Clinic object
         CALL clinic.run() to start interactive menu
     END main
     ```

2. **Clinic.h / Clinic.cpp**

   * **Purpose:** Core of the program; manages patients, consultations, surgeries, hospitalizations, and the interactive menu.
   * **Key Methods:**

     * `run()` → main menu loop.
     * `registerPatient()`, `listPatients()`.
     * `scheduleConsultation()`, `scheduleSurgery()`, `scheduleHospitalization()`.
     * `listAll()` → lists all patients and scheduled procedures.
   * **Data Structures:** `std::list` for patients and procedures to allow efficient insertion and iteration.

3. **Patient.h / Patient.cpp**

   * **Purpose:** Represents a patient (pet).
   * **Attributes:** `name`, `ownerName`, `phone`, `species`, `breed`, `age`.
   * **Methods:** Constructor prompts for input, `list()` prints patient details.

4. **Consultation.h / Consultation.cpp**

   * **Purpose:** Represents a consultation for a patient.
   * **Attributes:** `patientName`, `reason`, `doctor`.
   * **Methods:** Constructor prompts for details, `list()` prints info.

5. **Surgery.h / Surgery.cpp**

   * **Purpose:** Represents a surgery scheduled for a patient.
   * **Attributes/Methods:** Similar to `Consultation`.

6. **Hospitalization.h / Hospitalization.cpp**

   * **Purpose:** Represents a patient hospitalization.
   * **Attributes/Methods:** Similar to `Consultation` and `Surgery`.

7. **Date.h / Date.cpp**

   * **Purpose:** Represents a date with basic validation.
   * **Attributes:** `year`, `month`, `day`.
   * **Methods:** Getters/setters, `isValid()`, `print()`.

---

## Overall Architecture

* **Data Flow:**

  * `Clinic` holds lists of all objects.
  * `Patient` objects are created first.
  * Consultations, surgeries, and hospitalizations reference patients by name.

* **Key Algorithms:**

  * Menu loop using a `switch` statement.
  * Linear search to select patients (`choosePatient()`).
  * Input validation for integer inputs (`readInt()`).

* **Design Decisions:**

  * `std::list` used for flexibility in insertion and iteration.
  * Separate classes for each medical record type to maintain separation of concerns.
  * Minimal inheritance; each entity is a separate class.

---

## How to Compile and Run

```bash
g++ -std=c++11 main.cpp Clinic.cpp Patient.cpp Consultation.cpp Surgery.cpp Hospitalization.cpp Date.cpp -o ClinicApp
./ClinicApp
```

* Ensure all `.h` and `.cpp` files are in the same directory.
* The program will start a console-based interactive menu.

---

## Notes

* Currently designed for **console interaction**.
* Patient selection is done using a simple **linear search**.
* `Date` class included for potential future use in scheduling.
* **C++11 or later is required** due to `<cstdint>` and fixed-width integer usage.

---

## License

This project is open for personal or educational use.

ct is open for personal or educational use.

