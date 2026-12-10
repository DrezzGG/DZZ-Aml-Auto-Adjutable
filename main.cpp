
#include <mod/amlmod.h>
#include <mod/logger.h>
#include <mod/config.h>

#include <aml-psdk/game_sa/Events.h>
#include <aml-psdk/game_sa/engine/HID.h>

enum InputSource
{
    INPUT_UNKNOWN = 0,
    INPUT_TOUCH,
    INPUT_GAMEPAD
};

static InputSource g_LastInput = INPUT_UNKNOWN;

static void SetLastInput(InputSource source)
{
    if (g_LastInput == source)
        return;

    g_LastInput = source;

    if (source == INPUT_TOUCH)
        logger->Info("Last input: TOUCH");
    else if (source == INPUT_GAMEPAD)
        logger->Info("Last input: GAMEPAD");
}

static void OnTouchScreenEvent(
    int actionType,
    int trackNum,
    int x,
    int y
)
{
    SetLastInput(INPUT_TOUCH);
}

static void OnGameProcess()
{
    int index = CHID::currentInstanceIndex;
    auto& instances = CHID::m_pInstance;

    if (index < 0 ||
        static_cast<unsigned int>(index) >= instances.Count())
        return;

    CHID* hid = instances[index];

    if (!hid)
        return;

    if (hid->GetInputType() == HID_INPUT_TYPE_JOYPAD)
        SetLastInput(INPUT_GAMEPAD);
}

MYMODCFG(
    com.drezz.dzz_autoadjust,
    DZZ Auto Adjustable,
    0.1,
    Drezz
)

ON_MOD_LOAD()
{
    logger->SetTag("DZZ Auto Adjustable");

    Events::touchScreenEvent += OnTouchScreenEvent;
    Events::gameProcessEvent += OnGameProcess;

    logger->Info("Input detection initialized.");
}
   if (!hid)
        return;

    if (hid->GetInputType() == HID_INPUT_TYPE_JOYPAD)
    {
        g_LastInput = INPUT_GAMEPAD;
    }
}

MYMODCFG(
    com.drezz.dzz_autoadjust,
    DZZ Auto Adjustable,
    0.1,
    Drezz
)

ON_MOD_LOAD()
{
    logger->SetTag("DZZ Auto Adjustable");

    Events::touchScreenEvent += OnTouchScreenEvent;
    Events::gameProcessEvent += OnGameProcess;

    logger->Info("Touch and gamepad listeners registered.");
}
