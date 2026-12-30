/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK DWCi_SetError(s32, M2C_UNK);          /* extern */
M2C_UNK DWCi_SetGPStatus(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
s32 DWCi_GetFriendListIndex(s32);                       /* extern */
void *DWCi_GetMatchWork();                        /* extern */
M2C_UNK DWCi_CloseAllConnectionsByTimeout();                      /* extern */
M2C_UNK DWCi_CloseMatching();                      /* extern */
extern M2C_UNK data_ov123_020dd3f4;

void DWCi_StopMatching(s32 arg0, M2C_UNK arg1) {
    M2C_UNK var_r7;
    M2C_UNK var_r8;
    s32 temp_r5;
    void *temp_r6;

    if (DWCi_GetMatchWork() == NULL) {
        return;
    }
    if (arg0 == 0) {
        return;
    }
    DWCi_CloseAllConnectionsByTimeout();
    DWCi_SetError(arg0, arg1);
    DWCi_SetGPStatus(1, &data_ov123_020dd3f4, 0);
    if (M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0x15) == 2) {
        var_r7 = 1;
    } else {
        var_r7 = 0;
    }
    if (M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x20C) == 0) {
        var_r8 = 1;
    } else {
        var_r8 = 0;
    }
    temp_r6 = DWCi_GetMatchWork();
    temp_r5 = DWCi_GetFriendListIndex(M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x20C));
    M2C_FIELD(temp_r6, M2C_UNK(**)(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32),
              0x464)(arg0, 0, var_r8, var_r7, temp_r5, M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x468));
    DWCi_CloseMatching();
}
