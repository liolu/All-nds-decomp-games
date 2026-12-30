/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 gsSocketSend(s32, s32, s32, s32);
s32 SBServerListDisconnect(void *);
s32 SBServerListConnectAndQuery(void *, s32, s32, s32, s32);
s32 ErrorDisconnect(void *);

s32 SendWithRetry(void *slist, s32 data, s32 len) {
    s32 connectResult;
    s32 sent;
    s32 retries;

    retries = 1;
loop_1:
    retries -= 1;
    sent = gsSocketSend(M2C_FIELD(slist, s32 *, 0x4B0), data, len, 0);
    if ((sent <= 0) && (retries >= 0)) {
        SBServerListDisconnect(slist);
        connectResult = SBServerListConnectAndQuery(slist, 0, 0, 2, 0);
        if (connectResult != 0) {
            ErrorDisconnect(slist);
            return connectResult;
        }
        if (retries < 0) {
            goto block_6;
        }
        goto loop_1;
    }
block_6:
    if (sent <= 0) {
        return 3;
    }
    return 0;
}
