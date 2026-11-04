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
    // 1) Конструктор со значениями по умолчанию
    Date(int d = 1, int m = 1, int y = 2000);

    // 4) Геттеры для всех полей класса
    int getDay() const { return day; }
    int getMonth() const { return month; }
    int getYear() const { return year; }
};
