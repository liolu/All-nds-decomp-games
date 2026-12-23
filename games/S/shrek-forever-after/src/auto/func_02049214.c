/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 *func_020413bc();                            /* extern */
s32 func_0204168c();                             /* extern */
void *func_0204342c();                      /* extern */
s32 func_020491b0(); /* extern */

s32 func_02049214(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp14;
    s32 *temp_r0_3;
    s32 temp_r0_2;
    void *temp_r0;

    sp14      = arg1;
    temp_r0_3 = func_020413bc(arg2);
    if (temp_r0_3 == NULL) {
        return 0;
    }
    temp_r0_2 = func_0204168c(*temp_r0_3);
    if (temp_r0_2 == 0) {
        return 0;
    }
    temp_r0 = func_0204342c(temp_r0_2, arg3);
    if (temp_r0 == NULL) {
        return 0;
    }
    return func_020491b0(arg0, sp14, M2C_FIELD(temp_r0, u8 *, 9), M2C_FIELD(temp_r0, u16 *, 4),
                         (s32) M2C_FIELD(temp_r0, u8 *, 8), temp_r0, temp_r0_2, arg2, arg3);
}
