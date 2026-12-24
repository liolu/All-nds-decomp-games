/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020aa570();                             /* extern */
M2C_UNK func_020aa9f0();                    /* extern */

void func_ov034_02222034(s32 arg0, s32 arg1) {
    if (func_020aa570(arg0 + 0x24) != 0) {
        func_020aa9f0(arg0 + 0x24, arg1);
    }
}
