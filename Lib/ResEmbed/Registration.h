#pragma once

namespace ResEmbed
{
struct RawEntry
{
    const unsigned char* data = nullptr;
    unsigned long size = 0;
    const char* name = nullptr;
    const char* category = nullptr;
};

struct RawEntries
{
    const RawEntry* entries = nullptr;
    unsigned long count = 0;
};

void registerEntries(RawEntries entries);

struct Registrar
{
    explicit Registrar(RawEntries entries);
};
} // namespace ResEmbed
