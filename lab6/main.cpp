#include "Solver.hpp"

#include <exception>
#include <iostream>
#include <format>

namespace Text
{
    inline constexpr auto GUIDE = "Enter coefficients in format 'a b c'\n";
    inline constexpr auto RESULT = "Result : ";
}

int main()
{
    double a, b, c;
    Solver solver;
    std::cout << Text::GUIDE;
    while (std::cin >> a >> b >> c)
    {
        try
        {
            auto roots = solver.Solve(a, b, c);
            std::cout << Text::RESULT << roots << std::endl;
        }
        catch (std::exception& e)
        {
            std::cout << e.what() << std::endl;
        }
    }
    return 0;
}