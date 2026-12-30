#include "m2c.h"

M2C_UNK WifiSetup_GetOwnerLanguage();                      /* extern */

void WifiSetupSystem_GetLanguageForUnlocked(void) {
    WifiSetup_GetOwnerLanguage();
}
