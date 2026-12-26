/* compiler: 1.2/sp3 -O2,p */
#include "m2c.h"

s32 func_ov123_020c60e4(s32, s32);
void MIi_CpuClearFast(s32, void *, s32);
s32 func_ov123_020c5134(s32, void *, s32);
s32 func_ov123_020c72a4(s32, void *, s32, s32);
s32 func_ov123_020c6b14(void);
extern u8 *data_ov123_020dfc10;

void func_ov123_020c6b64(void) {
    s32 r;
    s32 k;
    s32 off;
    data_ov123_020dfc10 = (u8 *) func_ov123_020c60e4(0x80C, 4);
    MIi_CpuClearFast(0x200, data_ov123_020dfc10, 0x800);
    k   = 0;
    off = 0;
    do {
        r                                              = func_ov123_020c5134(0x40, data_ov123_020dfc10 + off, 8);
        *(s32 *) (data_ov123_020dfc10 + k * 4 + 0x800) = r;
        k += 1;
        off += 0x400;
    } while (k < 2);
    r                                      = func_ov123_020c72a4(1, (void *) func_ov123_020c6b14, 0, 0xC8);
    *(s32 *) (data_ov123_020dfc10 + 0x808) = r;
}
