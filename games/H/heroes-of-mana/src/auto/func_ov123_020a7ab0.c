/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

extern s32 data_ov123_020e214c;
extern s32 data_ov123_020e20a0;

s32 func_ov123_020a7738(s32, u8 *);
s32 func_ov123_020a678c(u16);
s32 func_ov123_020a67a4(s32);
void func_ov123_020a8000(s32);
s32 func_ov123_020a7660(u8 *, s32 *);
s32 func_ov123_020a7290(s32);

s32 func_ov123_020a7ab0(s32 a0, u8 *a1, s32 *a2, s32 a3) {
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
    if (func_ov123_020a7738(a3, r7 + 0x10) < 0) {
        *a2 = *a2 + 1;
        return a0;
    }
    v = *(u16 *) (r4 + 2);
    if (func_ov123_020a678c(v) == 0) {
        *a2 = *a2 + 1;
        return a0;
    }
    if (r4[0] == 7) {
        s32 *p = (s32 *) (r4 + 4);
        if (func_ov123_020a67a4(*p) == -2) {
            func_ov123_020a8000(0x14);
        } else if (func_ov123_020a67a4(*p) == -3) {
            func_ov123_020a8000(0x15);
        } else {
            func_ov123_020a8000(0x18);
        }
        return ~0;
    }
    if (r4[0] != 1) {
        *a2 = *a2 + 1;
        return a0;
    }
    r = func_ov123_020a7660(r4 + 4, &data_ov123_020e214c);
    if (r < 0) {
        if (r == -2) {
            func_ov123_020a8000(0x16);
            return ~0;
        }
        *a2 = *a2 + 1;
        return a0;
    }
    v                   = *(u16 *) (r7 + 0xC);
    data_ov123_020e20a0 = func_ov123_020a7290(func_ov123_020a678c(v));
    *a2                 = 0;
    return 1;
}
