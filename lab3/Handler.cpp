#include "Handler.hpp"

#include <iostream>
#include <format>

void CommandHandler::HandleTurnOn(TVSet& tv, const std::string& args) 
{
    tv.TurnOn();
    std::cout << Info::TURN_ON;
}

void CommandHandler::HandleTurnOff(TVSet& tv, const std::string& args) 
{
    tv.TurnOff();
    std::cout << Info::TURN_OFF;
}

void CommandHandler::HandleInfo(TVSet& tv, const std::string& args) 
{
    if (tv.IsOn()) 
    {
        std::cout << Info::TURN_ON;
        std::cout << std::format(Info::CHANNEL_FORMAT, tv.GetChannel());
    } 
    else 
    {
        std::cout << Info::TURN_OFF;
    }
}

void CommandHandler::HandleSelectChannel(TVSet& tv, const std::string& args) 
{
    try 
    {
        int channel = std::stoi(args);
        if (tv.SelectChannel(channel)) 
        {
            std::cout << std::format(Info::SELECT_CHANNEL_FORMAT, channel);
        } 
        else 
        {
            std::cout << Error::SELECT_CHANNEL;
        }
    } 
    catch (const std::exception&) 
    {
        std::cout << Error::SELECT_CHANNEL;
    }
}

const std::unordered_map<std::string, CommandHandler::HandlerFunc> CommandHandler::handlers = {
    {Commands::TURN_ON, CommandHandler::HandleTurnOn},
    {Commands::TURN_OFF, CommandHandler::HandleTurnOff},
    {Commands::INFO, CommandHandler::HandleInfo},
    {Commands::SELECT_CHANNEL, CommandHandler::HandleSelectChannel}
};

void CommandHandler::Process(TVSet& tv, const std::string& command) 
{
    size_t spacePos = command.find(' ');
    std::string cmdName = (spacePos == std::string::npos) ? command : command.substr(0, spacePos);
    std::string args = (spacePos == std::string::npos) ? "" : command.substr(spacePos + 1);

    auto it = handlers.find(cmdName);
    if (it != handlers.end()) 
    {
        it->second(tv, args);
    } 
    else 
    {
        std::cout << Error::INVALID_COMMAND;
    }
}