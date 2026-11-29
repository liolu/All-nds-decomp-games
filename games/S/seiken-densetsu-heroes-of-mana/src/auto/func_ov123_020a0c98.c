#include "m2c.h"
extern u16 data_ov123_020dd524;
extern s32 data_ov123_020dd528;
u16 func_ov123_020a0c98(s32 a, s32 b, s32 c) {
    data_ov123_020dd524 = (u8) b;
    data_ov123_020dd528 = 1;
    if (c != 0) {
        data_ov123_020dd524 = 0xFF;
    }
    return data_ov123_020dd524;
}
