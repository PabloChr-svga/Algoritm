
#pragma once
#include <string>
#include <vector>

// Заполняем таблицу сдвигов для каждого символа искомой подстроки
void buildShiftTable(const std::string& pattern, std::vector<int>& shiftTable)
{
    int patternLen = (int)pattern.size();

    for (int i = 0; i < 256; i++)
    {
        shiftTable[i] = patternLen;
    }

    for (int i = 0; i < patternLen - 1; i++)
    {
        unsigned char ch = (unsigned char)pattern[i];
        shiftTable[ch] = patternLen - 1 - i;
    }
}
