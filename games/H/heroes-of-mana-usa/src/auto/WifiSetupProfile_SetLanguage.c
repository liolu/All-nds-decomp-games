#include "m2c.h"

s32 WifiSetup_GetOwnerLanguage();

void WifiSetupProfile_SetLanguage(void *profile) {
    M2C_FIELD(profile, s32 *, 0x20) = WifiSetup_GetOwnerLanguage();
}
