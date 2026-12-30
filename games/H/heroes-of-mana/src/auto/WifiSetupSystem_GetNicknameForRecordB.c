#include "m2c.h"

M2C_UNK WifiSetup_GetOwnerNickname();                      /* extern */

void WifiSetupSystem_GetNicknameForRecordB(void) {
    WifiSetup_GetOwnerNickname();
}
