#pragma once

#include <string>
#include <unordered_map>
#include "TVSet.h"

namespace Commands
{
    inline constexpr auto TURN_ON = "TurnOn";
    inline constexpr auto TURN_OFF = "TurnOff";
    inline constexpr auto INFO = "Info";
    inline constexpr auto SELECT_CHANNEL = "SelectChannel"; 
}

namespace Info
{
    inline constexpr auto TURN_ON = "TV is turned on\n";
    inline constexpr auto TURN_OFF = "TV is turned off\n";
    inline constexpr auto CHANNEL_FORMAT = "Channel is {}\n";
    inline constexpr auto SELECT_CHANNEL_FORMAT = "Channel is switched to {}\n";
}

namespace Error
{
    inline constexpr auto SELECT_CHANNEL = "Invalid chanel or TV is turned off\n";
    inline constexpr auto INVALID_COMMAND = "Invalid command\n";
}

class CommandHandler {
public:
    static void Process(TVSet& tv, const std::string& command);

private:
    using HandlerFunc = void (*)(TVSet& tv, const std::string& args);

    static void HandleTurnOn(TVSet& tv, const std::string& args);
    static void HandleTurnOff(TVSet& tv, const std::string& args);
    static void HandleInfo(TVSet& tv, const std::string& args);
    static void HandleSelectChannel(TVSet& tv, const std::string& args);

    static const std::unordered_map<std::string, HandlerFunc> s_handlers;
};