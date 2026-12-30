/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

extern s32 AOSS_Htonl(s32);
extern s32 SOC_Startup(void *);
extern void OS_Sleep(s32);
extern s32 data_ov123_020d8d48;
extern s32 data_ov123_020da700;

s32 AOSS_SetIPAddr(s32 a, s32 b, s32 c) {
    s32 *d;
    volatile s32 *e;

    d    = &data_ov123_020d8d48;
    d[4] = AOSS_Htonl(a);
    d[5] = AOSS_Htonl(b);
    d[6] = AOSS_Htonl(c);
    if (SOC_Startup(d) < 0) {
        return -1;
    }
    e = &data_ov123_020da700;
    if (*e == 0) {
        do {
            OS_Sleep(100);
        } while (*e == 0);
    }
    return 0;
}
