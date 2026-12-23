/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020b1a40();                         /* extern */
M2C_UNK func_020caa98();           /* extern */

void func_020ae894(void *arg0) {
    s32 spC;
    s32 sp8;
    s32 sp4;
    s32 sp0;
    s32 temp_r0;

    if (M2C_FIELD(arg0, u8 *, 0x81) == 0) {
        temp_r0                      = M2C_FIELD(arg0, s32 *, 0x58) - 1;
        M2C_FIELD(arg0, s32 *, 0x58) = temp_r0;
        if (temp_r0 <= 0) {
            sp8 = 0x7AF74073;
            spC = 0x03BACD18;
            func_020caa98(&spC, &sp8, 0);
        } else {
            sp0 = 0xFA4537A2;
            sp4 = 0x03BACD18;
            func_020caa98(&sp4, &sp0, 0);
        }
        M2C_FIELD(arg0, u8 *, 0x81) = 1U;
        func_020b1a40(M2C_FIELD(arg0, s32 *, 0x20));
    }
}
