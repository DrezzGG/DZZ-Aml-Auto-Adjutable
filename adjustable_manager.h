#pragma once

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
        switch (m_Mode)
        {
            case ADJUSTABLE_GAMEPAD:
                return "files/dzz_adjust/adjustable.cfg";

            case ADJUSTABLE_TOUCH:
            case ADJUSTABLE_UNKNOWN:
            default:
                return "files/adjustable.cfg";
        }
    }

    bool UsesCustomLayout() const
    {
        return m_Mode == ADJUSTABLE_GAMEPAD;
    }
};

static AdjustableManager g_AdjustableManager;       return "files/adjustable.cfg";
    }

    const char* GetCustomPath() const
    {
        return "files/dzz_adjust/adjustable.cfg";
    }

    const char* GetActivePath() const
    {
        return m_Mode == ADJUSTABLE_GAMEPAD
            ? GetCustomPath()
            : GetDefaultPath();
    }

    bool UsesCustomLayout() const
    {
        return m_Mode == ADJUSTABLE_GAMEPAD;
    }
};

static AdjustableManager g_AdjustableManager;
