/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02129a14();                        /* extern */

s32 func_020174f4(void *arg0, u32 arg1) {
    u32 temp_r2;
    u32 temp_r4;

    temp_r2 = M2C_FIELD(arg0, u32 *, 8);
    if (arg1 >= temp_r2) {
        temp_r4 = (u32) (M2C_FIELD(arg0, u16 *, 4) << 0x10) >> 0x14;
        if (arg1 < (u32) (temp_r2 + (M2C_FIELD(arg0, u16 *, 6) * temp_r4))) {
            return func_02129a14(arg1 - temp_r2, temp_r4);
        }
    }
    return -1;
}
