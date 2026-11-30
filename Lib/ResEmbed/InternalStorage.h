#pragma once

#include <mutex>
#include "ResEmbed.h"
#include "Registration.h"

namespace ResEmbed::Detail
{
std::mutex& getMutex();
CategoryMap& getMap();
const char* categoryOf(const RawEntry& entry);
}