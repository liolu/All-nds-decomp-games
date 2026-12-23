/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020764bc(); /* extern */
extern s32 data_020d1870;

void func_0206e290(void *arg0) {
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 sp4;

    sp4  = M2C_FIELD(arg0, s32 *, 0x6C);
    sp8  = M2C_FIELD(arg0, s32 *, 0x68);
    spC  = M2C_FIELD(arg0, s32 *, 0x110);
    sp10 = M2C_FIELD(arg0, s32 *, 0x10C);
    func_020764bc(data_020d1870, &sp10, &spC, &sp8, &sp4);
}
