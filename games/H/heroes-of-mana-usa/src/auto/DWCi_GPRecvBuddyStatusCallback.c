#include "m2c.h"

typedef struct {
    u8 pad[0x34];
    void (*cb)(s32, s32, u8 *, s32);
    s32 arg;
} Hld;
extern Hld *stpFriendCnt;
s32 DWCi_GetFriendListIndex(s32);
void gpGetBuddyStatus(s32, s32, u8 *);

void DWCi_GPRecvBuddyStatusCallback(s32 connection, s32 *status) {
    u8 buf[0x210];
    s32 r;
    if (stpFriendCnt->cb == 0) {
        return;
    }
    r = DWCi_GetFriendListIndex(status[0]);
    if (r == -1) {
        return;
    }
    gpGetBuddyStatus(connection, status[2], buf);
    stpFriendCnt->cb(r, *(s32 *) (buf + 4) & 0xff, buf + 0x108, stpFriendCnt->arg);
}
