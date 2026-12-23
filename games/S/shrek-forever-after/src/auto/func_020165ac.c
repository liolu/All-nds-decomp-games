/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02007c9c();                             /* extern */
u16 *func_02016020();                         /* extern */
s32 func_02016520();                                /* extern */
s32 func_02016604();                          /* extern */

s32 func_020165ac(void *arg0) {
    s32 temp_r4;

    if (func_02016520() == 0) {
        return 0;
    }
    temp_r4 = func_02007c9c(M2C_FIELD(arg0, s32 *, 0));
    if (func_02016604(arg0) != 0) {
        return 1;
    }
    if ((((u32) (temp_r4 - 3) <= 2U) && (M2C_FIELD(arg0, s32 *, 4) == 3)) ||
        ((temp_r4 == 5) && (M2C_FIELD(arg0, s32 *, 4) == 2))) {
        if (((u32) (*func_02016020(arg0) << 0x18) >> 0x1F) == 1) {
            return 1;
        }
        return 0;
    }
    return 0;
}
