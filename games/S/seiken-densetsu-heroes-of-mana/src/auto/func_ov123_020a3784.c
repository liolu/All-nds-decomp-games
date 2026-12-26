/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

extern s32 data_ov123_020dd60c;
extern s32 data_ov123_020dd560;

s32 func_ov123_020a340c(s32, u8 *);
s32 func_ov123_020a2460(u16);
s32 func_ov123_020a2478(s32);
void func_ov123_020a3cd4(s32);
s32 func_ov123_020a3334(u8 *, s32 *);
s32 func_ov123_020a2f64(s32);

s32 func_ov123_020a3784(s32 a0, u8 *a1, s32 *a2, s32 a3) {
    u8 *r7;
    u8 *r4;
    s32 r;
    u16 v;

    if (a0 != 0) {
        *a2 = *a2 + 1;
        return a0;
    }
    r7 = a1 + 0xC;
    r4 = a1 + 0x24;
    if (func_ov123_020a340c(a3, r7 + 0x10) < 0) {
        *a2 = *a2 + 1;
        return a0;
    }
    v = *(u16 *) (r4 + 2);
    if (func_ov123_020a2460(v) == 0) {
        *a2 = *a2 + 1;
        return a0;
    }
    if (r4[0] == 7) {
        s32 *p = (s32 *) (r4 + 4);
        if (func_ov123_020a2478(*p) == -2) {
            func_ov123_020a3cd4(0x14);
        } else if (func_ov123_020a2478(*p) == -3) {
            func_ov123_020a3cd4(0x15);
        } else {
            func_ov123_020a3cd4(0x18);
        }
        return ~0;
    }
    if (r4[0] != 1) {
        *a2 = *a2 + 1;
        return a0;
    }
    r = func_ov123_020a3334(r4 + 4, &data_ov123_020dd60c);
    if (r < 0) {
        if (r == -2) {
            func_ov123_020a3cd4(0x16);
            return ~0;
        }
        *a2 = *a2 + 1;
        return a0;
    }
    v                   = *(u16 *) (r7 + 0xC);
    data_ov123_020dd560 = func_ov123_020a2f64(func_ov123_020a2460(v));
    *a2                 = 0;
    return 1;
}
