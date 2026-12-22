/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0207c194();           /* extern */
M2C_UNK func_0207c21c();                /* extern */
s32 func_0207c364();                         /* extern */
s32 func_0207c378();                         /* extern */
M2C_UNK func_0207c3d4();                            /* extern */
s32 func_0207c4f0();               /* extern */
s32 func_0207c590();      /* extern */
M2C_UNK func_0207c64c();                /* extern */

void func_02006f64(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;

    func_0207c3d4();
    temp_r4 = func_0207c378(0);
    func_0207c21c(0, func_0207c590(0, func_0207c364(0), temp_r4, 2));
    temp_r4_2                    = func_0207c364(0);
    temp_r4_3                    = (func_0207c378(0) & ~0xF) - ((temp_r4_2 + 0xF) & ~0xF);
    temp_r0                      = func_0207c194(0, temp_r4_3, 0x20);
    M2C_FIELD(arg0, s32 *, 0x44) = func_0207c4f0(0, temp_r0, temp_r0 + temp_r4_3);
    func_0207c64c(0, M2C_FIELD(arg0, s32 *, 0x44));
}
