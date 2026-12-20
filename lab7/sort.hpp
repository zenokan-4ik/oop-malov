#pragma once

template <typename T>
void Sort2(T& first, T& second)
{
    if (second < first)
    {
        T temp = first;
        first = second;
        second = temp;
    }
}

template <>
void Sort2<const char*>(const char*& first, const char*& second);