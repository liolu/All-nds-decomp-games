/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_ov000_020e176c(); /* extern */
s32 func_ov000_020e5030();                       /* extern */
extern s32 data_ov000_020f04b0;

void func_020151a0(void *arg0) {
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 sp4;

    sp10 = 0;
    spC  = 0;
    sp8  = 0;
    sp4  = 0;
    func_ov000_020e176c(func_ov000_020e5030(data_ov000_020f04b0), &sp10, &spC, &sp8, &sp4);
    M2C_FIELD(arg0, s32 *, 0x48) = sp10;
    M2C_FIELD(arg0, s32 *, 0x4C) = spC;
    M2C_FIELD(arg0, s32 *, 0x50) = sp8;
    M2C_FIELD(arg0, s32 *, 0x54) = sp4;
}
