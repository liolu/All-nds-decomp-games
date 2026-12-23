/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0200774c();                             /* extern */
u16 *func_0200a1bc();                         /* extern */
s32 func_0200a63c();                                /* extern */
s32 func_0200a720();                          /* extern */

s32 func_0200a6c8(void *arg0) {
    s32 temp_r4;

    if (func_0200a63c() == 0) {
        return 0;
    }
    temp_r4 = func_0200774c(M2C_FIELD(arg0, s32 *, 0));
    if (func_0200a720(arg0) != 0) {
        return 1;
    }
    if ((((u32) (temp_r4 - 3) <= 2U) && (M2C_FIELD(arg0, s32 *, 4) == 3)) ||
        ((temp_r4 == 5) && (M2C_FIELD(arg0, s32 *, 4) == 2))) {
        if (((u32) (*func_0200a1bc(arg0) << 0x18) >> 0x1F) == 1) {
            return 1;
        }
        return 0;
    }
    return 0;
}
