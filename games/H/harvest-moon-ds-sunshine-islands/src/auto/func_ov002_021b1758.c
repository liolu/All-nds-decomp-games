#include "m2c.h"

M2C_UNK func_0204453c(); /* extern */
s32 func_ov002_021b0db0();               /* extern */
M2C_UNK func_ov002_021b1858();                /* extern */
s32 func_ov002_021b18e8();                    /* extern */
s32 func_ov002_021b1904();                    /* extern */

void func_ov002_021b1758(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s8 arg3) {
    s8 var_r1;

    M2C_FIELD(arg0, s8 *, 0x19) = arg3;
    if (func_ov002_021b0db0(arg1, arg3) != 0) {
        var_r1 = 1;
    } else {
        var_r1 = 2;
    }
    M2C_FIELD(arg0, s8 *, 0x18) = var_r1;
    func_ov002_021b1858(arg0);
    if (func_ov002_021b18e8(arg0) == 0) {
        return;
    }
    func_0204453c(arg2, arg0, func_ov002_021b1904(arg0) - 0xB, 2, 0x16, 0x14, 1);
}
