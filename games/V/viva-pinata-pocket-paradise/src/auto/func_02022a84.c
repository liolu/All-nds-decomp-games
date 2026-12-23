/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020276c8();          /* extern */

void func_02022a84(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x134);
    if (temp_r0 != arg1) {
        if (temp_r0 != 0) {
            func_020276c8(temp_r0, (u16) M2C_FIELD(arg0, s32 *, 0x138), 0, arg2);
        }
        M2C_FIELD(arg0, s32 *, 0x134) = arg1;
        temp_r0_2                     = M2C_FIELD(arg0, s32 *, 0x134);
        if (temp_r0_2 != 0) {
            func_020276c8(temp_r0_2, (u16) M2C_FIELD(arg0, s32 *, 0x138), 1, arg2);
        }
    }
}
