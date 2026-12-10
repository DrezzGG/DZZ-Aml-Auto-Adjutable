
#pragma once

#include "adjustable_paths.h"
#include "adjustable_config_validator.h"

namespace DZZAdjustableFileSelector
{
    inline const char* Select(bool gamepad)
    {
        if (gamepad &&
            DZZAdjustableConfigValidator::IsValid(
                DZZAdjustablePaths::GAMEPAD_ADJUSTABLE
            ))
        {
            return DZZAdjustablePaths::GAMEPAD_ADJUSTABLE;
        }

        return DZZAdjustablePaths::DEFAULT_ADJUSTABLE;
    }
}
