/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0201f214();                                /* extern */

void func_0201de24(void *arg0, s32 arg1) {
    void *temp_r0;

    if (arg1 == 0) {
        return;
    }
    if (func_0201f214() == 0) {
        return;
    }
    temp_r0                           = M2C_FIELD(arg0, void **, 0x1750);
    M2C_FIELD(temp_r0, u16 *, 0x1518) = (u16) (M2C_FIELD(temp_r0, u16 *, 0x1518) | (1 << arg1));
}
