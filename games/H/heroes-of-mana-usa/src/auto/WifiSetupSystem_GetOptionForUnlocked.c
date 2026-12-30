#include "m2c.h"

M2C_UNK WifiSetup_GetSaveOption();                      /* extern */

void WifiSetupSystem_GetOptionForUnlocked(void) {
    WifiSetup_GetSaveOption();
}
