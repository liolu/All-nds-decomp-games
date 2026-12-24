/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();                             /* extern */
M2C_UNK func_ov078_0222450c();                   /* extern */
s32 func_ov078_0222483c();                          /* extern */

void func_ov078_0222afa0(s32 arg0) {
    if ((func_ov078_0222483c() != 0) && (func_020a74d8(arg0 + 0x3C) != 0)) {
        func_ov078_0222450c(arg0);
    }
}
