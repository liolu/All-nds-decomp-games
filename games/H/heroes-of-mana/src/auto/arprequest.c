/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 OS_Sleep(s32);
s32 send_arprequest(s32);
s32 inq_arpcache(s32);
extern s32 sMyIp;

s32 arprequest(s32 ipAddress) {
    s32 entry;
    u32 retry;
    u32 wait;

    retry = 0;
loop_1:
    send_arprequest(ipAddress);
    wait = 0;
loop_2:
    if (sMyIp == 0) {
        return 0;
    }
    OS_Sleep(0x64);
    entry = inq_arpcache(ipAddress);
    if (entry != 0) {
        return entry;
    }
    wait += 1;
    if (wait >= 0x14U) {
        retry += 1;
        if (retry >= 8U) {
            return 0;
        }
        goto loop_1;
    }
    goto loop_2;
}
