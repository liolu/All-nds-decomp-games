#include "m2c.h"
#include "ov123_state.h"
void MIi_CpuCopy32(void *src, void *dst, u32 n);
void WifiSetupFriendData_HandleReply(s32 a, u32 *msg) {
    ServerWork *s = sServer;
    u32 n;
    u32 *dst;
    if (s == 0) {
        return;
    }
    dst = ((u32 *) s->friendValues) + s->friendValueCount;
    if (a == 0) {
        return;
    }
    if (msg[2] != 0xd6) {
        return;
    }
    n = msg[3];
    if (s->friendValueCount + n > s->friendCount) {
        n                  = 0;
        s->friendDataState = n;
    }
    MIi_CpuCopy32(msg + 4, dst, n * 4);
    sServer->friendValueCount += n;
    sServer->friendDataState = 1;
}
