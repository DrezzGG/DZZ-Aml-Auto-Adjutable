#pragma once

#include <cstdio>

namespace DZZAdjustableConfigValidator
{
    inline bool IsValid(const char* path)
    {
        if (path == nullptr || path[0] == '\0')
            return false;

        FILE* file = std::fopen(path, "rb");

        if (file == nullptr)
            return false;

        const bool readable =
            std::fseek(file, 0, SEEK_END) == 0;

        const long size =
            readable ? std::ftell(file) : -1;

        std::fclose(file);

        return size > 0;
    }
}
