#include "Date.h"

bool Date::isValidDate(int d, int m, int y) const {
    if (y < 1 || m < 1 || m > 12 || d < 1) return false;
    return d <= daysInMonth(m, y);
}

int Date::daysInMonth(int m, int y) const {
    if (m == 2) {
        return ((y % 4 == 0 && y % 100 != 0) || (y % 400 == 0)) ? 29 : 28;
    }
    if (m == 4 || m == 6 || m == 9 || m == 11) return 30;
    return 31;
}

Date::Date(int d, int m, int y) {
    if (isValidDate(d, m, y)) {
        day = d; month = m; year = y;
    }
    else {
        std::cout << "Предупреждение: Некорректная дата! Выставлено значение по умолчанию: 01.01.2000\n";
        day = 1; month = m; year = 2000;
    }
}
