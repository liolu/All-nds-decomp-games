#include "m2c.h"

extern s32 data_ov123_020dfad4;
extern u8 data_ov123_020dfacc;
extern u8 data_ov123_020d36cc[];

void func_ov123_020bd8bc(s32, u8, u8);

void func_ov123_020b0388(void) {
    u8 v = data_ov123_020d36cc[data_ov123_020dfacc];

    func_ov123_020bd8bc(data_ov123_020dfad4, v, v);
}
