/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020b7dd0();                    /* extern */

void func_ov010_02222b1c(s32 arg0, s32 arg1) {
    if ((func_020a74d8(arg0 + 0xB8) != 0) && (func_020a6f30(arg0 + 0xB8) != 0)) {
        if (arg1 != 0) {
            func_020b7dd0(arg0 + 0xB8, 1);
            return;
        }
        func_020b7dd0(arg0 + 0xB8, 0);
    }
}
