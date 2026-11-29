#include "m2c.h"

extern s32 data_ov123_020e45f4;
extern u8 data_ov123_020e45ec;
extern u8 data_ov123_020d7e44[];

void func_ov123_020c1c4c(s32, u8, u8);

void func_ov123_020b4718(void) {
    u8 v = data_ov123_020d7e44[data_ov123_020e45ec];

    func_ov123_020c1c4c(data_ov123_020e45f4, v, v);
}
