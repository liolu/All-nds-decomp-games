/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 DWCi_GetFriendListIndex(s32);
void *DWCi_GetMatchWork();
s32 DWCi_HandleSBError();
s32 DWCi_FinishCancelMatching();
s32 DWCi_SendReservationToNextFriend(s32, s32, s32);
s32 DWCi_UpdateServerListAsync(s32);
s32 DWCi_ResetMatchParam();

void DWCi_RestartMatching(s32 mode) {
    s32 isSelf;
    s32 friendIndex;
    void *work;

    if (mode == 0) {
        DWCi_FinishCancelMatching(mode);
        return;
    }
    DWCi_ResetMatchParam(mode);
    if ((M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0x15) == 2) || (M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0x15) == 3)) {
        if (M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x20C) == 0) {
            isSelf = 1;
        } else {
            isSelf = 0;
        }
        work        = DWCi_GetMatchWork();
        friendIndex = DWCi_GetFriendListIndex(M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x20C));
        M2C_FIELD(work, s32(**)(s32, s32, s32, s32, s32, s32), 0x464)(0, 1, isSelf, 0, friendIndex,
                                                                      M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x468));
        return;
    }
    if (M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0x15) == 0) {
        if (mode != 1) {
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
    if (mode != 1) {
        return;
    }
    DWCi_SendReservationToNextFriend(0, 0, 0);
}
