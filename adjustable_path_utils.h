#pragma once

#include <cstdio>
#include <cstddef>
#include <cstring>

namespace DZZAdjustablePathUtils
{
    inline bool Join(
        char* output,
        size_t outputSize,
        const char* base,
        const char* relative
    )
    {
        if (!output || outputSize == 0 ||
            !base || !relative)
            return false;

        size_t baseLength = std::strlen(base);

        const char* separator =
            (baseLength > 0 && base[baseLength - 1] == '/')
                ? ""
                : "/";

        int result = std::snprintf(
            output,
            outputSize,
            "%s%s%s",
            base,
            separator,
            relative
        );

        return result >= 0 &&
               static_cast<size_t>(result) < outputSize;
    }
}
