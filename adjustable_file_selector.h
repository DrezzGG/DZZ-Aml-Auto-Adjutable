#pragma once

#include <cstdio>
#include <cstring>

#include "adjustable_paths.h"
#include "adjustable_config_validator.h"

namespace DZZAdjustableFileSelector
{
    inline const char* Select(bool gamepad)
    {
        const char* custom =
            DZZAdjustablePaths::GAMEPAD_ADJUSTABLE;

        const char* original =
            DZZAdjustablePaths::DEFAULT_ADJUSTABLE;

        if (gamepad &&
            DZZAdjustableConfigValidator::IsValid(custom))
        {
            return custom;
        }

        return original;
    }
}
