#pragma once

enum DZZAdjustableState
{
    DZZ_ADJUST_UNKNOWN = 0,
    DZZ_ADJUST_TOUCH,
    DZZ_ADJUST_GAMEPAD
};

class DZZAdjustableSwitchState
{
private:
    DZZAdjustableState m_State = DZZ_ADJUST_UNKNOWN;

public:
    bool Set(DZZAdjustableState state)
    {
        if (m_State == state)
            return false;

        m_State = state;
        return true;
    }

    DZZAdjustableState Get() const
    {
        return m_State;
    }

    bool IsGamepad() const
    {
        return m_State == DZZ_ADJUST_GAMEPAD;
    }
};

static DZZAdjustableSwitchState g_DZZAdjustableSwitchState;
