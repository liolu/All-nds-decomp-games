#include "m2c.h"

extern u8 data_ov123_020dfc50;
extern u8 data_ov123_020dfc7c;

void func_02010e98(void *, void *, s32);
s32 func_ov123_020c971c(void);
s32 func_ov123_020c973c(void *, s32);

s32 func_ov123_020ca3bc(void) {
    u8 *P;
    s32 r4;
    s32 r5;
    s32 r2;
    s32 base;

    P  = *(u8 **) &data_ov123_020dfc50;
    r5 = *(s32 *) (P + 0xE5C);
    r4 = *(s32 *) (P + 0xE58) - r5;
    if ((u32) r4 > 0x20) {
        r4 = 0x20;
    }
    r2                                               = r4 << 2;
    base                                             = *(s32 *) (P + 0xE54);
    *(s32 *) (*(u8 **) &data_ov123_020dfc7c)         = r2 + 0x10;
    *(s32 *) ((*(u8 **) &data_ov123_020dfc7c) + 0x4) = 0x44535359;
    *(s32 *) ((*(u8 **) &data_ov123_020dfc7c) + 0x8) = 0xD5;
    *(s32 *) ((*(u8 **) &data_ov123_020dfc7c) + 0xC) = r4;
    func_02010e98((void *) (base + r5 * 4), (*(u8 **) &data_ov123_020dfc7c) + 0x10, r2);
    if (func_ov123_020c971c() != 0) {
        return 0;
    }
    return func_ov123_020c973c(*(u8 **) &data_ov123_020dfc7c, 0);
}
