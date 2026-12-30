/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 DWCi_GetFriendListIndex(s32);                       /* extern */
void *DWCi_GetMatchWork();                        /* extern */
s32 DWCi_HandleSBError();                      /* extern */
M2C_UNK DWCi_FinishCancelMatching();                      /* extern */
M2C_UNK DWCi_SendReservationToNextFriend(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK DWCi_UpdateServerListAsync(M2C_UNK);               /* extern */
M2C_UNK DWCi_ResetMatchParam();                      /* extern */

void DWCi_RestartMatching(s32 arg0) {
    M2C_UNK var_r6;
    s32 temp_r4;
    void *temp_r5;

    if (arg0 == 0) {
        DWCi_FinishCancelMatching(arg0);
        return;
    }
    DWCi_ResetMatchParam(arg0);
    if ((M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0x15) == 2) || (M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0x15) == 3)) {
        if (M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x20C) == 0) {
            var_r6 = 1;
        } else {
            var_r6 = 0;
        }
        temp_r5 = DWCi_GetMatchWork();
        temp_r4 = DWCi_GetFriendListIndex(M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x20C));
        M2C_FIELD(temp_r5, M2C_UNK(**)(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32),
                  0x464)(0, 1, var_r6, 0, temp_r4, M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x468));
        return;
    }
    if (M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0x15) == 0) {
        if (arg0 != 1) {
            return;
        }
        DWCi_UpdateServerListAsync(0);
        if (DWCi_HandleSBError() == 0) {
            return;
        }
        return;
    }
    if (M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0x15) != 1) {
        return;
    }
    if (arg0 != 1) {
        return;
    }
    DWCi_SendReservationToNextFriend(0, 0, 0);
}
