#include "Entries.h"
#include "InternalStorage.h"

namespace ResEmbed
{
Entry::Entry(const unsigned char* dataToUse,
             unsigned long sizeToUse,
             const char* nameToUse,
             const char* categoryToUse)
    : data(dataToUse, sizeToUse), name(nameToUse), category(categoryToUse) {}

Entries toEntries(RawEntries entries)
{
    auto result = Entries();
    result.reserve(entries.count);

    for (auto& entry: std::span(entries.entries, entries.count))
        result.emplace_back(
            entry.data, entry.size, entry.name, Detail::categoryOf(entry));

    return result;
}

void registerEntries(const Entries& entries)
{
    auto lock = std::lock_guard(Detail::getMutex());

    for (auto& entry: entries)
        Detail::getMap()[entry.category][entry.name] = entry.data;
}


Initializer::Initializer(const Entries& entries)
{
    registerEntries(entries);
}
}