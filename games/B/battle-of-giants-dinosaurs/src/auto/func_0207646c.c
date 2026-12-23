/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0200c8a0();                             /* extern */
M2C_UNK func_0203e1e8();                         /* extern */

void func_0207646c(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r7;
    s32 var_r6;

    *(s32 *) 0x040004C0 = func_0200c8a0(arg1 + 0x10);
    if (arg2 != 0) {
        var_r6 = 1;
    } else {
        var_r6 = 0;
    }
    temp_r7             = func_0200c8a0(arg1 + 0x14);
    *(s32 *) 0x040004C4 = (var_r6 << 0xF) | ((func_0200c8a0(arg1 + 0xC) << 0x10) | temp_r7);
    if (arg2 != 0) {
        func_0203e1e8(arg2 + 0xC);
    }
}
