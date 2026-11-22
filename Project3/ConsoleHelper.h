#pragma once
#include <iostream>
#include <vector>

// Выводит элементы вектора 
void printVector(const std::vector<int>& vec)
{
    if (vec.empty())
    {
        std::cout << "Нет вхождений" << std::endl;
        return;
    }

    std::cout << "[";
    for (size_t i = 0; i < vec.size(); i++)
    {
        std::cout << vec[i];
        if (i + 1 < vec.size())
        {
            std::cout << ", ";
        }
    }
    std::cout << "]" << std::endl;
}
