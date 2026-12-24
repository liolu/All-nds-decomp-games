/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abf34();                    /* extern */
M2C_UNK func_020abfbc();                    /* extern */

void func_ov012_022219c4(s32 arg0) {
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020abfbc(arg0 + 0x1C, 0);
        func_020abf34(arg0 + 0x1C, 0);
    }
}
