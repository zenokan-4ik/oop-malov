#include "../headers/CParser.hpp"
#include "../headers/CCircle.hpp"
#include "../headers/CLineSegment.hpp"
#include "../headers/CRectangle.hpp"
#include "../headers/CTriangle.hpp"
#include "../headers/IShape.hpp"
#include "../headers/CConst.hpp"

#include <vector>
#include <sstream>
#include <memory>
#include <iostream>
#include <cmath>
#include <string>
#include <unordered_map>
#include <cstdint>

using ParseFuncType = std::unique_ptr<IShape>(*)(std::stringstream&);

void CParser::Parse(std::string line, std::vector<std::unique_ptr<IShape>>& shapes)
{
    static const std::unordered_map<std::string, ParseFuncType> parsers = {
        {ShapeId::CIRCLE, ParseCircle},
        {ShapeId::LINE_SEGMENT, ParseLineSegment},
        {ShapeId::RECTANGLE, ParseRectangle},
        {ShapeId::TRIANGLE, ParseTriangle}
    };

    std::stringstream ss(line);
    std::string shapeType;
    
    if (!(ss >> shapeType))
    {
        return;
    }
    
    auto it = parsers.find(shapeType);
    if (it != parsers.end())
    {
        shapes.push_back(it->second(ss));
    }
    else
    {
        std::cerr << std::format(Errors::UNKNOWN_SHAPE_FORMAT, shapeType);
    }
}

std::unique_ptr<IShape> CParser::ParseCircle(std::stringstream& ss)
{
    uint32_t outlineColor, fillColor;
    double cx, cy, radius;
    
    ss >> std::hex >> outlineColor >> fillColor >> std::dec >> cx >> cy >> radius;
    
    return std::make_unique<CCircle>(outlineColor, fillColor, CPoint(cx, cy), radius);
}

std::unique_ptr<IShape> CParser::ParseLineSegment(std::stringstream& ss)
{
    uint32_t outlineColor;
    double x1, y1, x2, y2;
    
    ss >> std::hex >> outlineColor >> std::dec >> x1 >> y1 >> x2 >> y2;
    return std::make_unique<CLineSegment>(outlineColor, CPoint(x1, y1), CPoint(x2, y2));
}

std::unique_ptr<IShape> CParser::ParseRectangle(std::stringstream& ss)
{
    uint32_t outlineColor, fillColor;
    double left, top, right, bottom;
    
    ss >> std::hex >> outlineColor >> fillColor >> std::dec >> left >> top >> right >> bottom;
    
    CPoint leftTop(left, top);
    CPoint rightBottom(right, bottom);
    
    double width = std::abs(right - left);
    double height = std::abs(bottom - top);
    
    return std::make_unique<CRectangle>(outlineColor, fillColor, leftTop, rightBottom, height, width);
}

std::unique_ptr<IShape> CParser::ParseTriangle(std::stringstream& ss)
{
    uint32_t outlineColor, fillColor;
    double x1, y1, x2, y2, x3, y3;
    
    ss >> std::hex >> outlineColor >> fillColor >> std::dec >> x1 >> y1 >> x2 >> y2 >> x3 >> y3;
    
    return std::make_unique<CTriangle>(outlineColor, fillColor, CPoint(x1, y1), CPoint(x2, y2), CPoint(x3, y3));
}