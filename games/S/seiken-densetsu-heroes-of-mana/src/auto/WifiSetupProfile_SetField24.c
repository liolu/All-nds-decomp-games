#include "m2c.h"

s32 WifiSetup_GetSaveOption();

void WifiSetupProfile_SetField24(void *profile) {
    M2C_FIELD(profile, s32 *, 0x24) = WifiSetup_GetSaveOption();
}
