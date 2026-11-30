#include "Registration.h"
#include "InternalStorage.h"

namespace ResEmbed
{
void registerEntries(RawEntries entries)
{
    auto lock = std::lock_guard(Detail::getMutex());
    auto& map = Detail::getMap();

    for (auto& entry: std::span(entries.entries, entries.count))
        map[Detail::categoryOf(entry)][entry.name] = View(entry.data, entry.size);
}

Registrar::Registrar(RawEntries entries)
{
    registerEntries(entries);
}
} // namespace ResEmbed
