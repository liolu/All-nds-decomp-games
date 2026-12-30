/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 NNCancel(s32);
s32 DWCi_SetMatchState(s32);
void *DWCi_GetMatchWork();
s32 DWCi_CloseAllConnectionsByTimeout();
s32 DWCi_ClientRestartMatching();
s32 DWCi_RetryReserving(s32);
s32 DWCi_StopMatching(s32, s32);

s32 DWCi_CancelPreConnectedClientProcess(void) {
    s32 result;
    void *work;

    result = 1;
    if (M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0x15) == 3) {
        if (M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0xD) != 0) {
            DWCi_CloseAllConnectionsByTimeout();
        }
        DWCi_StopMatching(6, 0xFFFEC5D2);
        return 0;
    }
    work                                         = DWCi_GetMatchWork();
    M2C_FIELD(work, u8 *, 0x14)                  = (u8) M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0xD);
    M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x208) = 0;
    if (M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x19C) != 0) {
        NNCancel(M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x19C));
        M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x19C) = 0;
    }
    if (M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0xD) != 0) {
        DWCi_ClientRestartMatching();
    } else {
        DWCi_SetMatchState(4);
        result = DWCi_RetryReserving(0);
    }
    return result;
}
