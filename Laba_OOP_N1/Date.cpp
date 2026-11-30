#pragma warning(disable : 4996)
#include "Date.h"
#include <ctime>
#include <cmath>
#include <iomanip>

bool Date::isLeapYear() const {
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

int Date::daysInMonth(int m, int y) const {
    if (m == 2) {
        bool leap = (y % 4 == 0 && y % 100 != 0) || (y % 400 == 0);
        return leap ? 29 : 28;
    }
    if (m == 4 || m == 6 || m == 9 || m == 11) {
        return 30;
    }
    return 31;
}

bool Date::isValidDate(int d, int m, int y) const {
    if (y < 1 || m < 1 || m > 12 || d < 1) return false;
    return d <= daysInMonth(m, y);
}

Date::Date(int d, int m, int y) {
    if (isValidDate(d, m, y)) {
        day = d; month = m; year = y;
    }
    else {
        std::cout << "Предупреждение: Некорректная дата! Выставлено значение по умолчанию: 01.01.2000\n";
        day = 1; month = 1; year = 2000;
    }
}

void Date::setDate(int d, int m, int y) {
    if (isValidDate(d, m, y)) {
        day = d; month = m; year = y;
    }
    else {
        std::cout << "Ошибка: Попытка установить некорректную дату! Значение не изменено.\n";
    }
}

void Date::read() {
    int d, m, y;
    while (true) {
        std::cout << "Введите день, месяц и год через пробел: ";
        if (std::cin >> d >> m >> y && isValidDate(d, m, y)) {
            day = d; month = m; year = y;
            break;
        }
        std::cout << "Ошибка ввода! Проверьте корректность даты (например, 29.02 только в високосный год).\n";
        std::cin.clear();
        std::cin.ignore(10000, '\n');
    }
}

void Date::print() const {
    std::cout << std::setfill('0') << std::setw(2) << day << "."
        << std::setfill('0') << std::setw(2) << month << "."
        << year << "\n";
}

std::string Date::getSeason() const {
    if (month == 12 || month == 1 || month == 2) return "Зима";
    if (month >= 3 && month <= 5) return "Весна";
    if (month >= 6 && month <= 8) return "Лето";
    return "Осень";
}

int Date::daysFromYearStart() const {
    int totalDays = 0;
    for (int m = 1; m < month; ++m) {
        totalDays += daysInMonth(m, year);
    }
    totalDays += day;
    return totalDays;
}

int Date::daysUntilNewYear() const {
    int totalDaysInYear = isLeapYear() ? 366 : 365;
    return totalDaysInYear - daysFromYearStart();
}

bool Date::isHoliday() const {
    if (month == 1 && (day >= 1 && day <= 8)) return true;
    if (day == 23 && month == 2) return true;
    if (day == 8 && month == 3) return true;
    if (day == 1 && month == 5) return true;
    if (day == 9 && month == 5) return true;
    if (day == 12 && month == 6) return true;
    if (day == 4 && month == 11) return true;
    return false;
}

bool Date::operator==(const Date& other) const {
    return (day == other.day && month == other.month && year == other.year);
}

int calculateAbsoluteDays(const Date& d) {
    int y = d.getYear() - 1;
    int days = y * 365 + y / 4 - y / 100 + y / 400;
    int monthDays[] = { 0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
    bool isLeap = (d.getYear() % 4 == 0 && d.getYear() % 100 != 0) || (d.getYear() % 400 == 0);
    if (isLeap) monthDays[2] = 29;
    for (int m = 1; m < d.getMonth(); ++m) {
        days += monthDays[m];
    }
    days += d.getDay();
    return days;
}

int Date::operator-(const Date& other) const {
    return std::abs(calculateAbsoluteDays(*this) - calculateAbsoluteDays(other));
}

std::string Date::compareWithCurrent() const {
    std::time_t t = std::time(nullptr);
    std::tm* now = std::localtime(&t);

    int currYear = now->tm_year + 1900;
    int currMonth = now->tm_mon + 1;
    int currDay = now->tm_mday;

    if (year < currYear) return "Прошлое";
    if (year > currYear) return "Будущее";

    if (month < currMonth) return "Прошлое";
    if (month > currMonth) return "Будущее";

    if (day < currDay) return "Прошлое";
    if (day > currDay) return "Будущее";

    return "Текущая дата (Сегодня)";
}

bool Date::isInRange(const Date& start, const Date& end) const {
    int currentAbs = calculateAbsoluteDays(*this);
    int startAbs = calculateAbsoluteDays(start);
    int endAbs = calculateAbsoluteDays(end);

    if (startAbs > endAbs) std::swap(startAbs, endAbs);
    return currentAbs >= startAbs && currentAbs <= endAbs;
}
