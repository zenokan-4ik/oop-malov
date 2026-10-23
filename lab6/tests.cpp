#define CATCH_CONFIG_MAIN
#include "catch.hpp"

#include "Solver.hpp"
#include <sstream>
#include <stdexcept>
#include <string>

TEST_CASE("Solver: Two real roots", "[Solver]")
{
    Solver solver;
    auto roots = solver.Solve(1.0, -5.0, 6.0);

    REQUIRE(roots.numRoots == 2);
    REQUIRE(roots.roots[0] == Approx(2.0));
    REQUIRE(roots.roots[1] == Approx(3.0));
}

TEST_CASE("Solver: One real root (double root)", "[Solver]")
{
    Solver solver;
    auto roots = solver.Solve(1.0, -4.0, 4.0);

    REQUIRE(roots.numRoots == 1);
    REQUIRE(roots.roots[0] == Approx(2.0));
}

TEST_CASE("Solver: No real roots throws domain_error", "[Solver]")
{
    Solver solver;

    REQUIRE_THROWS_AS(solver.Solve(1.0, 1.0, 1.0), std::domain_error);
    REQUIRE_THROWS_WITH(solver.Solve(1.0, 1.0, 1.0), Error::NO_ROOTS);
}

TEST_CASE("Solver: a == 0 throws invalid_argument", "[Solver]")
{
    Solver solver;

    REQUIRE_THROWS_AS(solver.Solve(0.0, 2.0, 3.0), std::invalid_argument);
    REQUIRE_THROWS_WITH(solver.Solve(0.0, 2.0, 3.0), Error::NON_ZERO_A);
}

TEST_CASE("Solver: Negative 'a' coefficient", "[Solver]")
{
    Solver solver;
    auto roots = solver.Solve(-1.0, 5.0, -6.0);

    REQUIRE(roots.numRoots == 2);
    REQUIRE(roots.roots[0] == Approx(3.0));
    REQUIRE(roots.roots[1] == Approx(2.0));
}

TEST_CASE("Solver: Zero roots and zero coefficients", "[Solver]")
{
    Solver solver;

    REQUIRE_THROWS_AS(solver.Solve(0.0, 0.0, 0.0), std::invalid_argument);
    REQUIRE_THROWS_AS(solver.Solve(0.0, -5.0, 6.0), std::invalid_argument);
}

TEST_CASE("Solver: Root values for a = 1, b = 0", "[Solver]")
{
    Solver solver;
    auto roots = solver.Solve(1.0, 0.0, -4.0);

    REQUIRE(roots.numRoots == 2);
    REQUIRE(roots.roots[0] == Approx(-2.0));
    REQUIRE(roots.roots[1] == Approx(2.0));
}

TEST_CASE("Solver: Very small discriminant", "[Solver]")
{
    Solver solver;
    auto roots = solver.Solve(1.0, 2.0, 1.0);

    REQUIRE(roots.numRoots == 1);
    REQUIRE(roots.roots[0] == Approx(-1.0));
}

TEST_CASE("Solver: operator<< formatting", "[Solver]")
{
    std::ostringstream oss;

    EquationRoots twoRoots = {2, {1.5, 2.5}};
    oss << twoRoots;
    REQUIRE(oss.str() == "(1.5, 2.5)");

    oss.str("");
    EquationRoots oneRoot = {1, {3.5}};
    oss << oneRoot;
    REQUIRE(oss.str() == "(3.5)");

    oss.str("");
    EquationRoots noRoots = {0, {0.0, 0.0}};
    oss << noRoots;
    REQUIRE(oss.str() == "none");
}