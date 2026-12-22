/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

void func_02004f20(s32 arg0, s32 arg1, s16 arg2, s32 arg3, s32 arg4) {
    s32 var_r3;

    var_r3 = (arg3 << 0x18) | (arg0 | (arg1 << 0x10));
    if (arg4 != 0) {
        var_r3 |= 0x8000;
    }
    *(s32 *) 0x04000350 = var_r3;
    *(s16 *) 0x04000354 = arg2;
}
