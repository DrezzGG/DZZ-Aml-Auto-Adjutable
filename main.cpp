
#include <mod/amlmod.h>
#include <mod/logger.h>
#include <mod/config.h>

#include <aml-psdk/game_sa/Events.h>
#include <aml-psdk/game_sa/engine/HID.h>

#include "input_detector.h"
#include "adjustable_manager.h"
#include "adjustable_mode_controller.h"

MYMODCFG(
    com.drezz.dzz_autoadjust,
    DZZ Auto Adjustable,
    0.1,
    Drezz
)

static void OnTouchScreenEvent(
    int actionType,
    int trackNum,
    int x,
    int y
)
{
    if (actionType == 0)
        g_DZZInputDetector.SetInput(DZZ_INPUT_TOUCH);
}

static void OnGameProcess()
{
    const int index = CHID::currentInstanceIndex;
    auto& instances = CHID::m_pInstance;

    if (index < 0 ||
        static_cast<unsigned int>(index) >= instances.Count())
        return;

    CHID* hid = instances[index];

    if (!hid)
        return;

    hid->CheckForInputChange();

    if (hid->GetInputType() == HID_INPUT_TYPE_JOYPAD)
        g_DZZInputDetector.SetInput(DZZ_INPUT_GAMEPAD);

    g_DZZAdjustableController.Update();
}

ON_MOD_LOAD()
{
    logger->SetTag("DZZ Auto Adjustable");

    Events::touchScreenEvent += OnTouchScreenEvent;
    Events::gameProcessEvent += OnGameProcess;

    logger->Info("DZZ Auto Adjustable loaded");
}
