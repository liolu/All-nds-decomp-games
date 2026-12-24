/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();                             /* extern */
M2C_UNK func_020b8618();                    /* extern */
s32 func_ov097_022276a0();                          /* extern */

void func_ov097_022277f0(void *arg0) {
    s32 var_r1;

    if (func_020a74d8(arg0 + 0x38) != 0) {
        func_020b8618(arg0 + 0x38, 0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x328) == 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x328) = var_r1;
    M2C_FIELD(arg0, s8 *, 0x34C)  = 1;
    M2C_FIELD(arg0, s32 *, 0x350) = (s32) (func_ov097_022276a0() + 0x1E);
    M2C_FIELD(arg0, s8 *, 0x354)  = 1;
}
