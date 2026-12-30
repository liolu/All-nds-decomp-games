/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 DWCi_SetError(s32, s32);
s32 DWCi_SetGPStatus(s32, s32 *, s32);
s32 DWCi_GetFriendListIndex(s32);
void *DWCi_GetMatchWork();
s32 DWCi_CloseAllConnectionsByTimeout();
s32 DWCi_CloseMatching();
extern M2C_UNK data_ov123_020dd3d4;

void DWCi_StopMatching(s32 error, s32 errorCode) {
    s32 isServer;
    s32 isSelf;
    s32 friendIndex;
    void *work;

    if (DWCi_GetMatchWork() == NULL) {
        return;
    }
    if (error == 0) {
        return;
    }
    DWCi_CloseAllConnectionsByTimeout();
    DWCi_SetError(error, errorCode);
    DWCi_SetGPStatus(1, &data_ov123_020dd3d4, 0);
    if (M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0x15) == 2) {
        isServer = 1;
    } else {
        isServer = 0;
    }
    if (M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x20C) == 0) {
        isSelf = 1;
    } else {
        isSelf = 0;
    }
    work        = DWCi_GetMatchWork();
    friendIndex = DWCi_GetFriendListIndex(M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x20C));
    M2C_FIELD(work, s32(**)(s32, s32, s32, s32, s32, s32), 0x464)(error, 0, isSelf, isServer, friendIndex,
                                                                  M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x468));
    DWCi_CloseMatching();
}
