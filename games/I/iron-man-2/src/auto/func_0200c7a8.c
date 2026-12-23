/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02008abc();                             /* extern */
u16 *func_0200c244();                         /* extern */
s32 func_0200c6fc();                                /* extern */
s32 func_0200c800();                          /* extern */

s32 func_0200c7a8(void *arg0) {
    s32 temp_r4;

    if (func_0200c6fc() == 0) {
        return 0;
    }
    temp_r4 = func_02008abc(M2C_FIELD(arg0, s32 *, 0));
    if (func_0200c800(arg0) != 0) {
        return 1;
    }
    if ((((u32) (temp_r4 - 3) <= 2U) && (M2C_FIELD(arg0, s32 *, 4) == 3)) ||
        ((temp_r4 == 5) && (M2C_FIELD(arg0, s32 *, 4) == 2))) {
        if (((u32) (*func_0200c244(arg0) << 0x18) >> 0x1F) == 1) {
            return 1;
        }
        return 0;
    }
    return 0;
}
