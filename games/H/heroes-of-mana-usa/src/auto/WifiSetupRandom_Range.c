#include "m2c.h"

extern u16 data_ov123_020e47b0;

s32 WifiSetupRandom_Range(s32 arg0, s32 arg1) {
    s32 t = (arg1 + 1) - arg0;
    s32 p;

    data_ov123_020e47b0 = (data_ov123_020e47b0 + 5) * 0x43;
    data_ov123_020e47b0 += 0x1F;
    p = t * (u8) data_ov123_020e47b0;
    return arg0 + (p >> 8);
}
