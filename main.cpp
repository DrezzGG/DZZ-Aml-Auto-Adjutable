#include <mod/amlmod.h>
#include <mod/logger.h>
#include <mod/config.h>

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
}
