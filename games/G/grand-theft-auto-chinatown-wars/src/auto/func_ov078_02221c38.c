/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b7774();                        /* extern */
M2C_UNK func_ov078_02221b6c();                /* extern */
s32 func_ov078_02221fe8();                          /* extern */

void func_ov078_02221c38(void *arg0) {
    if (func_ov078_02221fe8() != 0) {
        if (8 & M2C_FIELD(arg0, s32 *, 0x58)) {
            func_ov078_02221b6c(arg0);
            return;
        }
        if (func_020b7774(1, 0x65) < 0x19) {
            func_ov078_02221b6c(arg0);
        }
    }
}
