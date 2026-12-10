#pragma once

#include "input_detector.h"
#include "adjustable_manager.h"

class DZZAdjustableController
{
public:
    void Update()
    {
        const DZZInputSource input =
            g_DZZInputDetector.GetLastInput();

        if (input == DZZ_INPUT_GAMEPAD)
        {
            g_AdjustableManager.SetMode(ADJUSTABLE_GAMEPAD);
        }
        else if (input == DZZ_INPUT_TOUCH)
        {
            g_AdjustableManager.SetMode(ADJUSTABLE_TOUCH);
        }
    }

    const char* GetActivePath() const
    {
        return g_AdjustableManager.GetActivePath();
    }
};

static DZZAdjustableController g_DZZAdjustableController;
