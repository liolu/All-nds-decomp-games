/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a719c();                    /* extern */
M2C_UNK func_020a7298();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abfbc();                    /* extern */

void func_ov012_022222d8(s32 arg0) {
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020a719c(arg0 + 0x1C, 0);
        func_020a7004(arg0 + 0x1C, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        func_020abfbc(arg0 + 0x1C, 1);
        func_020a7298(arg0 + 0x1C, 1);
    }
}
