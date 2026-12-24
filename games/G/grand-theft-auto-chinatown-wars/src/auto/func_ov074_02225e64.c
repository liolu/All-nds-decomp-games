/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74f0();                             /* extern */
M2C_UNK func_ov074_02226040();                   /* extern */

void func_ov074_02225e64(s32 arg0) {
    if (func_020a74f0(arg0 + 0x1C) == 0) {
        func_ov074_02226040(arg0);
    }
}
