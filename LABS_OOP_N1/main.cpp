#pragma warning(disable : 4996)
#include <iostream>
#include "Date.h"

int main() {
    setlocale(LC_ALL, ".UTF-8");

    Date* d1 = new Date();
    Date* d2 = new Date(5, 11, 2026);

    std::cout << "1) Тест конструкторов:\n";
    std::cout << "   Дата по умолчанию (d1): "; d1->print();
    std::cout << "   Заданная дата (d2): "; d2->print();

    std::cout << "\n4) Тест аксессоров (Геттеры):\n";
    std::cout << "   Старый год d1: " << d1->getYear() << "\n";

    d1->setDate(30, 10, 2026);
    std::cout << "   Новая дата d1 после сеттера: "; d1->print();

    std::cout << "\n2) Ручной ввод даты d1:\n";
    d1->read();
    std::cout << "   Вы успешно ввели дату: "; d1->print();

    std::cout << "\n=====================================================\n";

    delete d1;
    delete d2;
    d1 = nullptr;
    d2 = nullptr;

    return 0;
}
