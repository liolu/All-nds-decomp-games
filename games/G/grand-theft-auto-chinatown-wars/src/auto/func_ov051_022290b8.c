/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a7298();                    /* extern */
s32 func_020a74d8();                             /* extern */

void func_ov051_022290b8(s32 arg0, s32 arg1) {
    if (func_020a74d8(arg0 + 0x88) != 0) {
        func_020a7298(arg0 + 0x88, arg1);
    }
}
