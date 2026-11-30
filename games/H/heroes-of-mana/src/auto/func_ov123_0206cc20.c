/* compiler: 1.2/sp2p3 -flag no-opt_propagation */
#include "m2c.h"

extern u16 data_ov123_020df1cc;
s32 func_ov123_0206f04c(u8 *, s32, u8 *, s32, s32);
void OS_YieldThread(void);

s32 func_ov123_0206cc20(u8 *dst, s32 count, u8 *st, s32 flag) {
    u32 r7;
    u32 r6;
    u32 r11;
    u32 r5;
    s32 r9;
    u8 *r10;
    u32 r1;
    u32 tmp;
    s32 z;
    s32 k;

    r10 = dst;
    r9  = count;
    if (flag != 0) {
        r6 = 1;
    } else {
        r6 = *(u16 *) (st + 0x2C);
    }
    r5  = (*(u32 *) (st + 0x34) << 1) + 4;
    r11 = *(u32 *) (st + 0x34);
    z   = 0;
    k   = 0x18;
    while (r9 != 0 && *(u8 *) (st + 8) == 4) {
        r7 = *(u16 *) (st + 0x2E);
        if (r7 >= r6) {
            r7 = r6;
        }
        if (data_ov123_020df1cc < r7) {
            r7 = data_ov123_020df1cc;
        }
        if (flag == 0) {
            r7 &= ~1;
        }
        if ((u32) r9 < r7) {
            r7 = r9;
        }
        r1  = *(u32 *) (st + 0x34);
        tmp = r5 + (r1 - r11);
        r11 = r1;
        r5  = tmp - 1;
        if (tmp == 0) {
            r7 = z;
        }
        if (r7 == 0) {
            break;
        }
        r6 -= r7;
        func_ov123_0206f04c(r10, r7, st, k, z);
        OS_YieldThread();
        r10 += r7;
        r9 -= r7;
    }
    return r7;
}
