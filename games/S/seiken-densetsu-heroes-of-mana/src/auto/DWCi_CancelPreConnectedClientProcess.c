/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK NNCancel(s32);                   /* extern */
M2C_UNK DWCi_SetMatchState(M2C_UNK);               /* extern */
void *DWCi_GetMatchWork();                        /* extern */
M2C_UNK DWCi_CloseAllConnectionsByTimeout();                      /* extern */
M2C_UNK DWCi_ClientRestartMatching();                      /* extern */
s32 DWCi_RetryReserving(M2C_UNK);                   /* extern */
M2C_UNK DWCi_StopMatching(M2C_UNK, s32);          /* extern */

s32 DWCi_CancelPreConnectedClientProcess(void) {
    s32 var_r4;
    void *temp_r5;

    var_r4 = 1;
    if (M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0x15) == 3) {
        if (M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0xD) != 0) {
            DWCi_CloseAllConnectionsByTimeout();
        }
        DWCi_StopMatching(6, 0xFFFEC5D2);
        return 0;
    }
    temp_r5                                      = DWCi_GetMatchWork();
    M2C_FIELD(temp_r5, u8 *, 0x14)               = (u8) M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0xD);
    M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x208) = 0;
    if (M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x19C) != 0) {
        NNCancel(M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x19C));
        M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x19C) = 0;
    }
    if (M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0xD) != 0) {
        DWCi_ClientRestartMatching();
    } else {
        DWCi_SetMatchState(4);
        var_r4 = DWCi_RetryReserving(0);
    }
    return var_r4;
}
