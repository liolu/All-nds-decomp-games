/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b7774();                        /* extern */
M2C_UNK func_ov097_022248b0();                /* extern */
s32 func_ov097_02224d2c();                          /* extern */

void func_ov097_02224880(void *arg0) {
    if (func_ov097_02224d2c() != 0) {
        if (2 & M2C_FIELD(arg0, s32 *, 0x58)) {
            func_ov097_022248b0(arg0);
            return;
        }
        if (func_020b7774(1, 0x65) < 0x28) {
            func_ov097_022248b0(arg0);
        }
    }
}
