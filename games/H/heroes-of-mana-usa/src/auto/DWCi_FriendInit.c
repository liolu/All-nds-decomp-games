#include "m2c.h"
#include "ov123_state.h"

void DWCi_FriendInit(FriendControl *control, s32 gpHandle, s32 playerName, s32 friendList2, s32 friendListLen2) {
    stpFriendCnt        = control;
    control->state      = 0;
    stpFriendCnt->gpObj = gpHandle;
    stpFriendCnt->cnt   = 0;
    {
        FriendControl *p = stpFriendCnt;
        p->lastTick      = 0;
        p->unk_10        = 0;
        p->friendListLen = friendListLen2;
    }
    stpFriendCnt->friendList        = friendList2;
    stpFriendCnt->friendIndex       = 0;
    stpFriendCnt->changed           = 0;
    stpFriendCnt->unk_1E_u8         = 0;
    stpFriendCnt->unk_1F_u8         = 0;
    stpFriendCnt->persCallbackLevel = 0;
    stpFriendCnt->unk_24            = 0;
    stpFriendCnt->unk_28            = playerName;
    stpFriendCnt->unk_2C            = 0;
    stpFriendCnt->unk_30            = 0;
    stpFriendCnt->updateCallback    = 0;
    stpFriendCnt->updateArg         = 0;
    stpFriendCnt->unk_3C            = 0;
    stpFriendCnt->unk_40            = 0;
    stpFriendCnt->unk_44            = 0;
    stpFriendCnt->unk_48            = 0;
    stpFriendCnt->unk_4C            = 0;
    stpFriendCnt->unk_50            = 0;
    stpFriendCnt->unk_54            = 0;
    stpFriendCnt->unk_58            = 0;
}
