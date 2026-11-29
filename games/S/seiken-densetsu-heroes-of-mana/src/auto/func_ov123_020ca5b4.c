#include "m2c.h"

extern u16 data_ov123_020dfc90;

s32 func_ov123_020ca5b4(s32 arg0, s32 arg1) {
    s32 delta;

    data_ov123_020dfc90 = (data_ov123_020dfc90 + 5) * 0x43;
    data_ov123_020dfc90 += 0x1F;
    delta = (arg1 + 1) - arg0;
    return arg0 + ((delta * (u8) data_ov123_020dfc90) >> 8);
}
