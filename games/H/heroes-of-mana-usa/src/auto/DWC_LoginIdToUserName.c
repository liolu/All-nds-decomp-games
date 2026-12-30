#include "m2c.h"

s32 DWCi_Acc_LoginIdToUserName(s32, s32, s32);

void DWC_LoginIdToUserName(void *loginId, s32 gameCode, s32 userName) {
    DWCi_Acc_LoginIdToUserName(gameCode, M2C_FIELD(loginId, s32 *, 0x24), userName);
}
