#pragma warning(disable : 4996)
#include <iostream>
#include "Date.h"

int main() {
    setlocale(LC_ALL, ".UTF-8");

     std::cout << "=== 1. Проверка конструкторов ===\n";
    Date* userDate = new Date();
    std::cout << "Дата по умолчанию: "; userDate->print();
   
    std::cout << "\n=== 2. Введите  дату ===\n";
    userDate->read();
    std::cout << "Вы ввели дату: "; userDate->print();

 
    std::cout << "\n=== 3. Время года ===\n";
    std::cout << "Сезон: " << userDate->getSeason() << "\n";

    std::cout << "\n=== 4. Поля даты (геттеры) ===\n";
    std::cout << "День: " << userDate->getDay()
        << ", Месяц: " << userDate->getMonth()
        << ", Год: " << userDate->getYear() << "\n";

    std::cout << "\n=== 5. Високосный год ===\n";
    std::cout << "Год " << userDate->getYear() << ": "
        << (userDate->isLeapYear() ? "Високосный" : "Не високосный") << "\n";

   
    std::cout << "\n=== 6. Дней от начала года ===\n";
    std::cout << "Прошло дней: " << userDate->daysFromYearStart() << "\n";

  
    std::cout << "\n=== 7. Проверка на праздник ===\n";
    std::cout << "Праздничный день: " << (userDate->isHoliday() ? "Да" : "Нет") << "\n";

  
    std::cout << "\n=== 8. Дней до Нового года ===\n";
    std::cout << "Осталось дней: " << userDate->daysUntilNewYear() << "\n";


    std::cout << "\n=== 9. Сравнение с текущей датой (сегодня) ===\n";
    std::cout << "Ваша дата относительно сегодняшнего дня: " << userDate->compareWithCurrent() << "\n";

   
    std::cout << "\n=== 10. Сравнение со второй датой (операции == и -) ===\n";
    Date* secondDate = new Date();
    std::cout << "Введите вторую дату для сравнения:\n";
    secondDate->read();

    std::cout << "Даты совпадают (==): " << (*userDate == *secondDate ? "Да" : "Нет") << "\n";
    std::cout << "Разница между датами (-): " << (*userDate - *secondDate) << " дн.\n";

 
    std::cout << "\n=== 11. Проверка попадания в интервал ===\n";
    Date* rangeStart = new Date();
    Date* rangeEnd = new Date();

    std::cout << "Введите начальную дату интервала:\n";
    rangeStart->read();
    std::cout << "Введите конечную дату интервала:\n";
    rangeEnd->read();

    std::cout << "Результат: основная дата ";
    std::cout << (userDate->isInRange(*rangeStart, *rangeEnd) ? "ПОПАДАЕТ" : "НЕ ПОПАДАЕТ")
        << " в указанный интервал.\n";

  
    delete userDate;
    delete secondDate;
    delete rangeStart;
    delete rangeEnd;

    userDate = nullptr;
    secondDate = nullptr;
    rangeStart = nullptr;
    rangeEnd = nullptr;

    return 0;
}
