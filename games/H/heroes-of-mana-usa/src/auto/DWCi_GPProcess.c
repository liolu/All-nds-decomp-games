/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

extern u64 OS_GetTick(void);
extern s32 gpProcess(void *);

s32 DWCi_GPProcess(void) {
    s32 r            = 0;
    FriendControl *s = stpFriendCnt;
    if (((OS_GetTick() - s->lastTick_u64) << 6) / 0x82EA >= 0x12C) {
        s->cnt++;
        r                          = gpProcess(((void *) stpFriendCnt->gpObj));
        stpFriendCnt->lastTick_u64 = OS_GetTick();
    }
    return r;
}
