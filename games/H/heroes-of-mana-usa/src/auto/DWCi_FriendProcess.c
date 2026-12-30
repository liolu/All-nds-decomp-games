/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 PersistThink();
s32 IsStatsConnected();
s32 DWCi_IsError();
s32 DWCi_GetPersCallbackLevel();
s32 DWCi_EndUpdateServers();
s32 DWCi_UpdateFriendReq(s32, s32);
s32 DWCi_GPProcess();

void DWCi_FriendProcess(void) {
    s32 *gp;
    s32 friendList2;
    u8 updateState;

    if (((u8 *) stpFriendCnt) == NULL) {
        return;
    }
    if (stpFriendCnt->friendList == 0) {
        return;
    }
    if (DWCi_IsError() != 0) {
        return;
    }
    if ((DWCi_GetPersCallbackLevel() != 0) || (IsStatsConnected() != 0)) {
        PersistThink();
    }
    gp = (void *) stpFriendCnt->gpObj;
    if ((gp != NULL) && (*gp != 0)) {
        if (DWCi_GPProcess() != 0) {
            return;
        }
        if (stpFriendCnt->state == 0) {
            return;
        }
        friendList2 = (s32) stpFriendCnt->friendList;
        if (friendList2 != 0) {
            updateState = stpFriendCnt->unk_1E_u8;
            if ((updateState != 3) && ((u32) stpFriendCnt->cnt > 7U)) {
                if ((u32) updateState <= 1U) {
                    DWCi_UpdateFriendReq(friendList2, stpFriendCnt->friendListLen);
                }
                if ((s32) stpFriendCnt->friendIndex >= stpFriendCnt->friendListLen) {
                    stpFriendCnt->unk_1E_u8 = 3U;
                    stpFriendCnt->unk_1F_u8 = (u8) (stpFriendCnt->unk_1F_u8 + 1);
                }
            }
        }
        goto block_22;
    }
block_22:
    if ((u32) stpFriendCnt->unk_1F_u8 < 2U) {
        return;
    }
    stpFriendCnt->unk_1F_u8 = 0U;
    DWCi_EndUpdateServers();
}
