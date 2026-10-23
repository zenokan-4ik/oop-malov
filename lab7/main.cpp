#include <iostream>
#include <string>
#include <format>
#include "sort.hpp"

namespace Prompt
{
    inline constexpr auto FIRST_STRING = "Enter first string: ";
    inline constexpr auto SECOND_STRING = "Enter second string: ";
    inline constexpr auto TWO_FLOATS = "Enter two floats (separated by space): ";
    inline constexpr auto THREE_INTS = "Enter three integers (separated by space): ";
}

namespace Label
{
    inline constexpr auto STD_STRING = "std::string:";
    inline constexpr auto CONST_CHAR_PTR = "const char*:";
    inline constexpr auto FLOAT = "float:";
    inline constexpr auto INT_X3 = "int (x3):";
}

namespace Format
{
    inline constexpr auto TWO_STRINGS = "{:<15} '{}' and '{}'\n";
    inline constexpr auto TWO_NUMBERS = "{:<15} {} and {}\n";
    inline constexpr auto THREE_NUMBERS = "{:<15} {}, {}, {}\n";
}

namespace Text
{
    inline constexpr auto RESULTS = "\n--- SORTED RESULTS ---\n";
}

int main()
{
    std::string s1, s2;
    std::cout << Prompt::FIRST_STRING;
    std::getline(std::cin, s1);
    std::cout << Prompt::SECOND_STRING;
    std::getline(std::cin, s2);

    float f1, f2;
    std::cout << Prompt::TWO_FLOATS;
    std::cin >> f1 >> f2;

    int i1, i2, i3;
    std::cout << Prompt::THREE_INTS;
    std::cin >> i1 >> i2 >> i3;

    const char* p1 = s1.c_str();
    const char* p2 = s2.c_str();

    std::cout << Text::RESULTS;

    Sort2(s1, s2);
    std::cout << std::format(Format::TWO_STRINGS, Label::STD_STRING, s1, s2);

    Sort2(p1, p2);
    std::cout << std::format(Format::TWO_STRINGS, Label::CONST_CHAR_PTR, std::string(p1), std::string(p2));

    Sort2(f1, f2);
    std::cout << std::format(Format::TWO_NUMBERS, Label::FLOAT, f1, f2);

    Sort2(i1, i2);
    Sort2(i2, i3);
    Sort2(i1, i2);
    std::cout << std::format(Format::THREE_NUMBERS, Label::INT_X3, i1, i2, i3);

    return 0;
}