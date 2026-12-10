#include <mod/amlmod.h>
#include <mod/logger.h>
#include <mod/config.h>

#include <aml-psdk/game_sa/Events.h>

enum InputSource
{
    INPUT_UNKNOWN = 0,
    INPUT_TOUCH = 1,
    INPUT_GAMEPAD = 2
};

static InputSource g_LastInput = INPUT_UNKNOWN;

static void OnTouchScreenEvent(
    int actionType,
    int trackNum,
    int x,
    int y
)
{
    g_LastInput = INPUT_TOUCH;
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

    logger->Info("Touch input listener registered.");
}
