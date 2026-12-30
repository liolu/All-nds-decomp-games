/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 DWCi_SetGPStatus(s32, s32 *, s32);
s32 DWCi_GetFriendListIndex(s32);
void *DWCi_GetMatchWork();
s32 DWCi_HandleGPError_Match();
s32 DWCi_CloseMatching();
extern M2C_UNK data_ov123_020dd3d4;

void DWCi_FinishCancelMatching(void) {
    s32 isHost;
    s32 isSelf;
    s32 friendIndex;
    void *work;

    DWCi_SetGPStatus(1, &data_ov123_020dd3d4, 0);
    if (DWCi_HandleGPError_Match() != 0) {
        return;
    }
    DWCi_CloseMatching();
    if (M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x20C) != 0) {
        isHost = 1;
    } else if (M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0x15) == 2) {
        isHost = 1;
    } else {
        isHost = 0;
    }
    if (M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x20C) == 0) {
        isSelf = 1;
    } else {
        isSelf = 0;
    }
    work        = DWCi_GetMatchWork();
    friendIndex = DWCi_GetFriendListIndex(M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x20C));
    M2C_FIELD(work, s32(**)(s32, s32, s32, s32, s32, s32), 0x464)(0, 1, isSelf, isHost, friendIndex,
                                                                  M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x468));
    M2C_FIELD(DWCi_GetMatchWork(), s8 *, 0x1A9) = 0;
}
