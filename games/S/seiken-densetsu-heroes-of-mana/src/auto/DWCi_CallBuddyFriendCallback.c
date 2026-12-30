/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 DWC_GetFriendStatus(s32, s32 *);

void DWCi_CallBuddyFriendCallback(s32 friendIndex) {
    struct {
        u8 pad[0x108];
        u8 sp108[0x108];
    } L;
    s32 (*callback)(s32, s32);
    u8 *d;
    s32 r;

    callback = M2C_FIELD(stpFriendCnt, s32(**)(s32, s32), 0x44);
    if ((callback != NULL) && (stpFriendCnt->state != 1)) {
        callback(friendIndex, stpFriendCnt->unk_48);
    }
    d = (u8 *) stpFriendCnt;
    if (*(void **) (d + 0x34) == NULL) {
        return;
    }
    r = DWC_GetFriendStatus((friendIndex * 0xC) + *(s32 *) (d + 0x18), (s32 *) L.sp108);
    M2C_FIELD(stpFriendCnt, s32(**)(s32, s32, s32 *, s32), 0x34)(friendIndex, r, (s32 *) L.sp108, stpFriendCnt->updateArg);
}
