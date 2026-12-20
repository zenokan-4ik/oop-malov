#include "../headers/App.hpp"

#include "../headers/IShape.hpp"
#include "../headers/CConst.hpp"
#include "../headers/CParser.hpp"
#include <vector>
#include <memory>
#include <string>
#include <iostream>

void App::Run()
{
    std::cout << Text::GUIDE;

    std::vector<std::unique_ptr<IShape>> shapes;
    CParser parser;
    std::string line;

    while (std::getline(std::cin, line))
    {
        if (line == KeyWord::EXIT)
        {
            break;
        }
        if (line.empty())
        {
            continue;
        }
        parser.Parse(line, shapes);
    }

    if (shapes.empty())
    {
        std::cout << Text::WRONG_INPUT;
        return;
    }

    IShape* maxAreaShape = GetMaxArea(shapes);
    IShape* minPerimeterShape = GetMaxPerimeter(shapes);

    std::cout << Text::MAX_AREA_OUTPUT;
    std::cout << maxAreaShape->ToString() << std::endl;

    std::cout << Text::MIN_PERIMETER_OUTPUT;
    std::cout << minPerimeterShape->ToString() << std::endl;
}

IShape* App::GetMaxArea(std::vector<std::unique_ptr<IShape>>& shapes)
{
    IShape* maxAreaShape = nullptr;
    for(const auto& shape : shapes)
    {
        if(!maxAreaShape || shape->GetArea() > maxAreaShape->GetArea())
        {
            maxAreaShape = shape.get();
        }
    }
    return maxAreaShape;
}

IShape* App::GetMaxPerimeter(std::vector<std::unique_ptr<IShape>>& shapes)
{
    IShape* maxPerimeterShape = nullptr;
    for(const auto& shape : shapes)
    {
        if(!maxPerimeterShape || shape->GetArea() > maxPerimeterShape->GetArea())
        {
            maxPerimeterShape = shape.get();
        }
    }
    return maxPerimeterShape;
}