#include "Solver.hpp"

#include <stdexcept>
#include <cmath>
#include <format>

EquationRoots Solver::Solve(double a, double b, double c)
{
    if (a == 0)
    {
        throw std::invalid_argument(Error::NON_ZERO_A);
    }

    double D = std::pow(b, 2) - 4 * a * c;

    if (D < 0)
    {
        throw std::domain_error(Error::NO_ROOTS);
    }

    EquationRoots roots;
    if (D == 0)
    {
        roots.numRoots = 1;
        roots.roots[0] = -b / (2.0 * a);
    } 
    else
    {
        roots.numRoots = 2;
        roots.roots[0] = (-b - std::sqrt(D)) / (2.0 * a);
        roots.roots[1] = (-b + std::sqrt(D)) / (2.0 * a);
    }

    return roots;
}

std::ostream& operator<<(std::ostream& out, const EquationRoots& roots)
{
    switch (roots.numRoots)
    {
    case 1:
        out << std::format(Format::ONE_ROOT, roots.roots[0]);
        break;
    case 2:
        out << std::format(Format::TWO_ROOTS, roots.roots[0], roots.roots[1]);
        break;
    default:
        out << Format::NO_ROOTS;
        break;
    }
    return out;
}