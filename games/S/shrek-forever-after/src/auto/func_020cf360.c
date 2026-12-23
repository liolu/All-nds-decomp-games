/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020caa98();           /* extern */
M2C_UNK func_020cf408();                      /* extern */
M2C_UNK func_ov000_0215708c();    /* extern */

void func_020cf360(void *arg0, u8 arg1) {
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 sp4;
    s32 sp0;

    if (M2C_FIELD(arg0, u8 *, 0x1BF) != arg1) {
        M2C_FIELD(arg0, u8 *, 0x1BF) = arg1;
        if (M2C_FIELD(arg0, u8 *, 0x1BF) != 0) {
            sp14 = 0x6B;
            func_ov000_0215708c(arg0, &sp14, 0);
            func_020cf408(arg0);
            spC  = 0xCBF1C4F3;
            sp10 = 0x22253EB0;
            func_020caa98(&sp10, &spC, 1);
            return;
        }
        sp8 = 0x11;
        func_ov000_0215708c(arg0, &sp8, 0);
        sp0 = 0x8FD95F42;
        sp4 = 0x22253EB0;
        func_020caa98(&sp4, &sp0, 1);
    }
}
