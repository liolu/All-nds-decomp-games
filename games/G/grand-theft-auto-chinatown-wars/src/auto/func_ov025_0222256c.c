/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a2290();                  /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020b7c58();              /* extern */
M2C_UNK func_ov025_022225dc();           /* extern */

void func_ov025_0222256c(void *arg0) {
    M2C_UNK sp0;

    if ((func_020a74d8(arg0 + 0x234) != 0) && (func_020a6f30(arg0 + 0x234) != 0)) {
        func_020b7c58(&sp0, arg0 + 0x234);
        if (func_020a2290(&sp0, 2) != 0) {
            M2C_FIELD(arg0, s32 *, 0x23C) = (s32) (M2C_FIELD(arg0, s32 *, 0x23C) + 1);
            if ((s32) M2C_FIELD(arg0, s32 *, 0x23C) > 5) {
                func_ov025_022225dc(arg0, 0);
            }
        } else if ((s32) M2C_FIELD(arg0, s32 *, 0x23C) > 0) {
            M2C_FIELD(arg0, s32 *, 0x23C) = 0;
            func_ov025_022225dc(arg0, 1);
        }
    }
}
