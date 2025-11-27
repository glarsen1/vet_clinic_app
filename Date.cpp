#include "Date.h"


Date::Date() : y_(0), m_(0), d_(0) {}
Date::Date(int year, int month, int day) : y_(year), m_(month), d_(day) {}


int Date::year() const { return y_; }
int Date::month() const { return m_; }
int Date::day() const { return d_; }


void Date::setYear(int y) { y_ = y; }
void Date::setMonth(int m) { m_ = m; }
void Date::setDay(int d) { d_ = d; }


bool Date::isValid() const {
if (y_ <= 0) return false;
if (m_ < 1 || m_ > 12) return false;
if (d_ < 1 || d_ > 31) return false; // simple check, not month-specific
return true;
}


void Date::print(std::ostream &os) const {
os << y_ << "-" << (m_ < 10 ? "0" : "") << m_ << "-" << (d_ < 10 ? "0" : "") << d_;
}
