#pragma once

#include <iostream>

namespace Error
{
    inline constexpr auto NON_ZERO_A = "Variable 'a' cannot be zero";
    inline constexpr auto NO_ROOTS = "Not found any real roots";
}

namespace Format
{
    inline constexpr auto ONE_ROOT = "({})";
    inline constexpr auto TWO_ROOTS = "({}, {})";
    inline constexpr auto NO_ROOTS = "none";
}

struct EquationRoots
{
    int numRoots;
    double roots[2];
};


class Solver
{
public:
    Solver() = default;
    EquationRoots Solve(double a, double b, double c);
};

std::ostream& operator<<(std::ostream& out, const EquationRoots& roots);