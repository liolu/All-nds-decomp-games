/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02000fb4();                            /* extern */
M2C_UNK func_020086f4();           /* extern */

void func_020106dc(void *arg0, void *arg1, s32 arg2) {
    s32 spC;
    s32 sp8;
    s32 sp4;
    s32 sp0;

    func_02000fb4();
    sp8 = M2C_FIELD(arg1, s32 *, 0);
    func_020086f4(&spC, &sp8, arg2);
    M2C_FIELD(arg0, s32 *, 0) = spC;
    sp0                       = M2C_FIELD(arg1, s32 *, 4);
    func_020086f4(&sp4, &sp0, arg2);
    M2C_FIELD(arg0, s32 *, 4) = sp4;
}
