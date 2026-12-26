/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

extern s32 func_ov123_020a24c8(s32);
extern s32 func_ov123_0206f54c(void *);
extern void func_0200ddf8(s32);
extern s32 data_ov123_020d8d48;
extern s32 data_ov123_020da700;

s32 func_ov123_020a2610(s32 a, s32 b, s32 c) {
    s32 *d;
    volatile s32 *e;

    d    = &data_ov123_020d8d48;
    d[4] = func_ov123_020a24c8(a);
    d[5] = func_ov123_020a24c8(b);
    d[6] = func_ov123_020a24c8(c);
    if (func_ov123_0206f54c(d) < 0) {
        return -1;
    }
    e = &data_ov123_020da700;
    if (*e == 0) {
        do {
            func_0200ddf8(100);
        } while (*e == 0);
    }
    return 0;
}
