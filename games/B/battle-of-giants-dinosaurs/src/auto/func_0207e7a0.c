/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020019c8();                    /* extern */

s32 func_0207e7a0(s32 arg0, s32 arg1) {
    if (arg0 != 0) {
        func_020019c8();
        func_020019c8(arg0 + 0xC, arg1 + 0xC);
        func_020019c8(arg0 + 0x18, arg1 + 0x18);
    }
    return arg0;
}
