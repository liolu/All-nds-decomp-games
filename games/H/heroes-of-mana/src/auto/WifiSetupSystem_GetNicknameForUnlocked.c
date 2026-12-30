#include "m2c.h"

M2C_UNK WifiSetup_GetOwnerNickname();                      /* extern */

void WifiSetupSystem_GetNicknameForUnlocked(void) {
    WifiSetup_GetOwnerNickname();
}
