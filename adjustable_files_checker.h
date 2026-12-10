#pragma once

#include <cstdio>

namespace DZZAdjustableFilesChecker
{
    inline bool Exists(const char* path)
    {
        if (path == nullptr || path[0] == '\0')
            return false;

        FILE* file = std::fopen(path, "rb");

        if (file == nullptr)
            return false;

        std::fclose(file);
        return true;
    }
}
