/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
s32 func_020b7be4();                             /* extern */
M2C_UNK func_020b7cc0();                    /* extern */

void func_ov101_02226218(s32 arg0) {
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0) && (func_020b7be4(arg0 + 0x1C) > 0x1E)) {
        func_020b7cc0(arg0 + 0x1C, 0x1E);
    }
}
