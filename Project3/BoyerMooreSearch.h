#pragma once
#include <string>
#include <vector>
#include "ShiftTable.h"

std::vector<int> findAllInRange(const std::string& text, const std::string& pattern, int startIndex, int endIndex)
{
    std::vector<int> result;

    int textLen = (int)text.size();
    int patternLen = (int)pattern.size();

    if (patternLen == 0 || textLen == 0 || startIndex < 0 || startIndex >= textLen || endIndex < startIndex)
    {
        return result;
    }

    // Если правая граница больше длины текста, ограничиваем её концом текста
    if (endIndex >= textLen)
    {
        endIndex = textLen - 1;
    }

    if (patternLen > (endIndex - startIndex + 1))
    {
        return result;
    }

    std::vector<int> shiftTable(256);
    buildShiftTable(pattern, shiftTable);

    int currentPos = startIndex;

    while (currentPos <= endIndex - patternLen + 1)
    {
        int j = patternLen - 1;

        while (j >= 0 && pattern[j] == text[currentPos + j])
        {
            j--;
        }

        if (j < 0)
        {
            result.push_back(currentPos);
            // Сдвигаемся на 1 символ, чтобы не пропустить пересекающиеся вхождения
            currentPos++;
        }
        else
        {
            unsigned char lastWindowChar = (unsigned char)text[currentPos + patternLen - 1];
            int shift = shiftTable[lastWindowChar];

            if (shift <= 0)
            {
                shift = 1;
            }
            currentPos += shift;
        }
    }

    return result;
}


int findFirst(const std::string& text, const std::string& pattern)
{
    if (pattern.empty())
    {
        return 0;
    }

    if (text.empty() || pattern.size() > text.size())
    {
        return -1;
    }

    std::vector<int> matches = findAllInRange(text, pattern, 0, (int)text.size() - 1);

    if (!matches.empty())
    {
        return matches[0];
    }

    return -1;
}

std::vector<int> findAll(const std::string& text, const std::string& pattern)
{
    if (text.empty() || pattern.empty())
    {
        return std::vector<int>();
    }

    return findAllInRange(text, pattern, 0, (int)text.size() - 1);
}
