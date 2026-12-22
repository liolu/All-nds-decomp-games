#include "m2c.h"

M2C_UNK func_0207cd58();             /* extern */
M2C_UNK func_0207cd6c();             /* extern */
M2C_UNK func_02093548();                            /* extern */

void func_0207e16c(void *arg0) {
    u8 temp_r1;

    func_02093548();
    temp_r1 = M2C_FIELD(arg0, u8 *, 8);
    if ((u32) (u8) (temp_r1 + 0xFD) <= 1U) {
        func_0207cd6c(arg0, 0x19);
        M2C_FIELD(arg0, u8 *, 8) = 7U;
        return;
    }
    if (temp_r1 == 0) {
        return;
    }
    func_0207cd58(arg0, 0x1A);
}
