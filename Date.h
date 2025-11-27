#ifndef DATE_H
#define DATE_H


#include <iostream>


class Date {
public:
Date();
Date(int year, int month, int day);
~Date() = default;


int year() const;
int month() const;
int day() const;


void setYear(int y);
void setMonth(int m);
void setDay(int d);


// simple validation: returns true if the stored date looks reasonable
bool isValid() const;


// print as YYYY-MM-DD
void print(std::ostream &os) const;


private:
int y_;
int m_;
int d_;
};


#endif // DATE_H
