#include "m2c.h"

s32 WifiSetup_GetOwnerLanguage();                          /* extern */

void WifiSetupProfile_SetLanguage(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x20) = WifiSetup_GetOwnerLanguage();
}
