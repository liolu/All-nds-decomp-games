/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020465b4();     /* extern */

void func_0204cb14(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r3;

    temp_r3 = arg1 * 0x3C;
    func_020465b4(arg2, 0xC, arg0 + 0x1A8 + temp_r3, 0, arg0 + 0x1C0 + temp_r3);
}
