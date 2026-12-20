#pragma once

namespace MathConst
{
    inline constexpr double PI = 3.14;
};

namespace Format
{
    inline constexpr auto CIRCLE_FORMAT = "Circle (center - {}, radius - {}, area - {}, perimeter - {}, outline - {:X}, fill - {:X})";
    inline constexpr auto LINE_FORMAT = "Line (start - {}, end - {}, length - {}, outline - {:X}";
    inline constexpr auto RECTANGLE_FORMAT = "Rectangle (heigth - {}, width - {}, area - {}, perimeter - {}, outline - {:X}, fill - {:X})";
    inline constexpr auto TRIANGLE_FORMAT = "Triangle (vertex1 - {}, vertex2 - {}, vertex3 - {}, area - {}, perimeter - {}, outline - {:X}, fill - {:X})";
    inline constexpr auto POINT_FORMAT = "({}, {})";
};

namespace Text
{
    inline constexpr auto GUIDE = "=== Shape Parser ===\ncircle <outline_color> <fill_color> <center_x> <center_y> <radius>\nline_segment <outline_color> <start_x> <start_y> <end_x> <end_y>\nrectangle <outline_color> <fill_color> <left> <top> <right> <bottom>\ntriangle <outline_color> <fill_color> <x1> <y1> <x2> <y2> <x3> <y3>\nType 'exit' to finish input.\n";
    inline constexpr auto MAX_AREA_OUTPUT = "\n=== Shape with max area ===\n";
    inline constexpr auto MIN_PERIMETER_OUTPUT = "\n=== Shape with min perimeter ===\n";
    inline constexpr auto WRONG_INPUT = "No shape were parsed\n";
};

namespace KeyWord
{
    inline constexpr auto EXIT = "exit";
};

namespace ShapeId
{
    inline constexpr auto CIRCLE = "circle";
    inline constexpr auto LINE_SEGMENT = "line_segment";
    inline constexpr auto RECTANGLE = "rectangle";
    inline constexpr auto TRIANGLE = "triangle";
}

namespace Error
{
    inline constexpr auto UNKNOWN_SHAPE_FORMAT = "Unknown shape : {}\n";
}