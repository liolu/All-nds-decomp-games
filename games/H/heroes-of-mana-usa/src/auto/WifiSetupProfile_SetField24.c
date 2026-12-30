#include "m2c.h"

s32 WifiSetup_GetSaveOption();                          /* extern */

void WifiSetupProfile_SetField24(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x24) = WifiSetup_GetSaveOption();
}
