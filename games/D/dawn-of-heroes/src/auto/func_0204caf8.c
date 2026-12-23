/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020465b4();     /* extern */

void func_0204caf8(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r3;

    temp_r3 = arg0 + (0x3C * arg1);
    func_020465b4(arg2, 0xC, temp_r3 + 4, 0, temp_r3 + 0x1C);
}
