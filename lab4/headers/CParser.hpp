#pragma once

#include "./IShape.hpp"

#include <string>
#include <vector>
#include <memory>
#include <sstream>


class CParser {
public:
    void Parse(std::string line, std::vector<std::unique_ptr<IShape>>& shapes);

private:
    static std::unique_ptr<IShape> ParseCircle(std::stringstream& ss);
    static std::unique_ptr<IShape> ParseLineSegment(std::stringstream& ss);
    static std::unique_ptr<IShape> ParseRectangle(std::stringstream& ss);
    static std::unique_ptr<IShape> ParseTriangle(std::stringstream& ss);
};