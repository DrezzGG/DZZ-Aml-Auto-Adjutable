#pragma once

enum DZZInputSource
{
    DZZ_INPUT_UNKNOWN = 0,
    DZZ_INPUT_TOUCH,
    DZZ_INPUT_GAMEPAD
};

class DZZInputDetector
{
private:
    DZZInputSource m_LastInput = DZZ_INPUT_UNKNOWN;

public:
    void SetInput(DZZInputSource source)
    {
        m_LastInput = source;
    }

    DZZInputSource GetLastInput() const
    {
        return m_LastInput;
    }

    bool IsGamepadActive() const
    {
        return m_LastInput == DZZ_INPUT_GAMEPAD;
    }

    bool IsTouchActive() const
    {
        return m_LastInput == DZZ_INPUT_TOUCH;
    }
};

static DZZInputDetector g_DZZInputDetector;
