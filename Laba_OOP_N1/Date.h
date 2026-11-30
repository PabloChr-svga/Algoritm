#pragma once
#include <iostream>
#include <string>

class Date {
private:
    int day;
    int month;
    int year;

    bool isValidDate(int d, int m, int y) const;
    int daysInMonth(int m, int y) const;

public:
   
    Date(int d = 1, int m = 1, int y = 2000);

    void read();
    void print() const;

    std::string getSeason() const;


    int getDay() const { return day; }
    int getMonth() const { return month; }
    int getYear() const { return year; }
    void setDate(int d, int m, int y);

    bool isLeapYear() const;

    int daysFromYearStart() const;

    bool isHoliday() const;

    bool operator==(const Date& other) const;

    int daysUntilNewYear() const;

    int operator-(const Date& other) const;

    std::string compareWithCurrent() const;

    bool isInRange(const Date& start, const Date& end) const;
};
