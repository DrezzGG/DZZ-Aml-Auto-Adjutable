#pragma once

enum AdjustableMode

#pragma once

#include "adjustable_paths.h"

enum AdjustableMode
{
    ADJUSTABLE_UNKNOWN = 0,
    ADJUSTABLE_TOUCH,
    ADJUSTABLE_GAMEPAD
};

class AdjustableManager

#pragma once

#include "adjustable_paths.h"

enum AdjustableMode
{
    ADJUSTABLE_UNKNOWN = 0,
    ADJUSTABLE_TOUCH,
    ADJUSTABLE_GAMEPAD
};

class AdjustableManager
{
private:
    AdjustableMode m_Mode = ADJUSTABLE_UNKNOWN;

public:
    bool SetMode(AdjustableMode mode)
    {
        if (m_Mode == mode)
            return false;

        m_Mode = mode;
        return true;
    }

    AdjustableMode GetMode() const
    {
        return m_Mode;
    }

    const char* GetActivePath() const
    {
        return m_Mode == ADJUSTABLE_GAMEPAD
            ? DZZAdjustablePaths::GAMEPAD_ADJUSTABLE
            : DZZAdjustablePaths::DEFAULT_ADJUSTABLE;
    }

    bool UsesCustomLayout() const
    {
        return m_Mode == ADJUSTABLE_GAMEPAD;
    }
};

static AdjustableManager g_AdjustableManager;

  ? GetCustomPath()
            : GetDefaultPath();
    }

    bool UsesCustomLayout() const
    {
        return m_Mode == ADJUSTABLE_GAMEPAD;
    }
};

static AdjustableManager g_AdjustableManager;
