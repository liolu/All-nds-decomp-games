/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_020dafdc();                                /* extern */

void func_020db048(void *arg0, s32 arg1) {
    u32 temp_r0;
    u32 temp_r1;
    u32 temp_r1_2;

    temp_r0 = func_020dafdc();
    temp_r1 = M2C_FIELD(arg0, u32 *, 4);
    if (temp_r1 > temp_r0) {
        temp_r1_2                 = temp_r1 - arg1;
        M2C_FIELD(arg0, u32 *, 4) = temp_r1_2;
        if (temp_r1_2 < temp_r0) {
            M2C_FIELD(arg0, u32 *, 4) = temp_r0;
        }
    }
}
