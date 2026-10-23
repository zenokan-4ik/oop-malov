#define CATCH_CONFIG_MAIN
#include "../catch.hpp"
#include "sort.hpp"
#include <string>
#include <cstring>

TEST_CASE("Sort2: integers", "[Sort2][int]")
{
    int a = 5, b = 2;
    Sort2(a, b);
    REQUIRE(a == 2);
    REQUIRE(b == 5);

    int c = 1, d = 1;
    Sort2(c, d);
    REQUIRE(c == 1);
    REQUIRE(d == 1);

    int e = -10, f = 5;
    Sort2(e, f);
    REQUIRE(e == -10);
    REQUIRE(f == 5);
}

TEST_CASE("Sort2: floats", "[Sort2][float]")
{
    float a = 3.14f, b = 2.71f;
    Sort2(a, b);
    REQUIRE(a == Approx(2.71f));
    REQUIRE(b == Approx(3.14f));

    float c = -1.5f, d = 0.0f;
    Sort2(c, d);
    REQUIRE(c == Approx(-1.5f));
    REQUIRE(d == Approx(0.0f));
}

TEST_CASE("Sort2: std::string", "[Sort2][string]")
{
    std::string a = "banana";
    std::string b = "apple";
    Sort2(a, b);
    REQUIRE(a == "apple");
    REQUIRE(b == "banana");

    std::string c = "cat";
    std::string d = "cat";
    Sort2(c, d);
    REQUIRE(c == "cat");
    REQUIRE(d == "cat");
}

TEST_CASE("Sort2: const char* specialization", "[Sort2][const char*]")
{
    const char* a = "zebra";
    const char* b = "apple";
    Sort2(a, b);
    REQUIRE(std::strcmp(a, "apple") == 0);
    REQUIRE(std::strcmp(b, "zebra") == 0);

    const char* c = "cat";
    const char* d = "dog";
    Sort2(c, d);
    REQUIRE(std::strcmp(c, "cat") == 0);
    REQUIRE(std::strcmp(d, "dog") == 0);

    const char* e = "same";
    const char* f = "same";
    Sort2(e, f);
    REQUIRE(std::strcmp(e, "same") == 0);
    REQUIRE(std::strcmp(f, "same") == 0);
}