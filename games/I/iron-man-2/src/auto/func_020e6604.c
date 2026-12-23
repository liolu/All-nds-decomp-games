/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020e6548();        /* extern */

void func_020e6604(void *arg0, s32 *arg1, s32 *arg2) {
    s32 sp0;
    s32 temp_r4;

    temp_r4 = *arg1;
    if (temp_r4 != M2C_FIELD(arg0, s32 *, 8)) {
        if (temp_r4 != M2C_FIELD(arg0, s32 *, 0x14)) {
            M2C_FIELD(arg0, s16 *, 0x12) = 0;
        }
        sp0 = *arg2;
        func_020e6548(arg0, arg1, &sp0);
    }
}
