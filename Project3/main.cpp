#include <iostream>
#include <string>
#include <vector>
#include "BoyerMooreSearch.h"
#include "ConsoleHelper.h"
#include <locale.h>

int main()
{
    setlocale(LC_ALL, ".UTF-8");

    system("chcp 1251");

    std::string text;
    std::string pattern;

    std::cout << "Введите текст: ";
    std::getline(std::cin, text);

    std::cout << "Введите искомую подстроку: ";
    std::getline(std::cin, pattern);

    std::cout << std::endl;

   
    int firstIndex = findFirst(text, pattern);
    std::cout << "1. Первое вхождение: " << firstIndex << std::endl;
   
    std::vector<int> allMatches = findAll(text, pattern);
    std::cout << "2. Все вхождения: ";
    printVector(allMatches);

    std::cout << "3. Поиск в диапазоне (28, 36): ";
    printVector(findAllInRange(text, pattern, 28, 36));

    return 0;
}
