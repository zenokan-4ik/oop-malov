#include <iostream>
#include <string>
#include "TVSet.h"
#include "Handler.hpp"

int main() 
{
    TVSet tv;
    std::string line;
    
    while (std::getline(std::cin, line)) 
    {
        if (line.empty()) 
        {
            continue;
        }
        CommandHandler::Process(tv, line);
    }
    return 0;
}