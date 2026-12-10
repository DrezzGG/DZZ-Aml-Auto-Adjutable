#include <mod/amlmod.h>
#include <mod/logger.h>
#include <mod/config.h>

#include <aml-psdk/game_sa/engine/HID.h>

MYMODCFG(
    com.drezz.dzz_autoadjust,
    DZZ Auto Adjustable,
    0.1,
    Drezz
)

ON_MOD_LOAD()
{
    logger->SetTag("DZZ Auto Adjustable");
    logger->Info("DZZ Auto Adjustable loaded.");
    logger->Info("AML PSDK HID header initialized.");
}
