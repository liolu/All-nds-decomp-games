/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u8 kDwcMatchMsgPrefix[];
extern u8 kDwcMatchMsgTag[];
extern void *stpDwcCnt;

s32 DWCi_GPRecvBuddyAuthCallback(u8 *, u8 *, s32);
s32 strlen(u8 *);
s32 memcmp(u8 *, u8 *, s32);
u8 *strchr(u8 *, s32);
void strncpy(u8 *, u8 *, u32);
s32 strtoul(u8 *, u8 *, s32);
void DWCi_MatchGPRecvBuddyMsgCallback(u8 *, u32, u8 *);

void DWCi_GPRecvBuddyMessageCallback(u8 *connection, u8 *message, s32 param) {
    u8 buf[12] = {0};
    u8 *r4;
    u32 r7;
    s32 n;
    u8 *p;
    s32 t;

    r4 = *(u8 **) (message + 8);
    if (DWCi_GPRecvBuddyAuthCallback(connection, message, param) != 0) {
        return;
    }
    n = strlen(kDwcMatchMsgPrefix);
    if (memcmp(r4, kDwcMatchMsgPrefix, n) != 0) {
        return;
    }
    r4 += strlen(kDwcMatchMsgPrefix);
    r7 = (u32) strchr(r4, 0x76) - (u32) r4;
    strncpy(buf, r4, r7);
    if (r7 > 0xA) {
        return;
    }
    if (strtoul(buf, 0, 0xA) != 3) {
        return;
    }
    r4 += r7 + 1;
    if (memcmp(r4, kDwcMatchMsgTag, strlen(kDwcMatchMsgTag)) != 0) {
        return;
    }
    p = *(u8 **) &stpDwcCnt;
    t = *(s32 *) (p + 0x24);
    if (t != 5) {
        if (t != 6) {
            return;
        }
        if (((volatile u8 *) p)[0x369] != 2 && ((volatile u8 *) p)[0x369] != 3) {
            return;
        }
    }
    p = r4 + strlen(kDwcMatchMsgTag);
    DWCi_MatchGPRecvBuddyMsgCallback(connection, *(u32 *) message, p);
}
