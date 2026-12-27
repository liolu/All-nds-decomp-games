#include "m2c.h"

M2C_UNK func_0206a35c();           /* extern */
M2C_UNK func_ov004_02158740();      /* extern */
M2C_UNK func_ov004_02158770();       /* extern */

s32 func_ov004_02157e60(void *arg0) {
    s32 sp4;
    s32 sp0;
    M2C_UNK var_r1;
    s32 temp_r1;

    func_0206a35c(M2C_FIELD(arg0, s32 *, 0x18), &sp4, &sp0);
    func_ov004_02158740(arg0 + 0x14, sp4 + 0x60, sp0);
    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x1C) + 1;
    M2C_FIELD(arg0, s32 *, 0x1C) = temp_r1;
    if ((u32) (temp_r1 & 0xF) < 7U) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_ov004_02158770(arg0 + 0x14, var_r1);
    return 1;
}
