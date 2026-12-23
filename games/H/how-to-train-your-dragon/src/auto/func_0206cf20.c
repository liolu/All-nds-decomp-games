/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0206cf4c();                       /* extern */
M2C_UNK func_0206dcb8(); /* extern */

void func_0206cf20(void *arg0) {
    s32 spC;
    s32 sp8;
    M2C_UNK sp4;
    s32 sp0;
    s32 temp_r1;

    func_0206cf4c(&spC);
    sp8     = spC;
    temp_r1 = M2C_FIELD(arg0, s32 *, 8) + 0x10C;
    sp0     = temp_r1 + 4;
    func_0206dcb8(&sp4, temp_r1, &sp0, &sp8);
}
