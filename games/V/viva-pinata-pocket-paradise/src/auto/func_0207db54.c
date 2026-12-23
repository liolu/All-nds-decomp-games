/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02075f9c();                    /* extern */
s32 func_02076048();                   /* extern */

void func_0207db54(void *arg0) {
    s16 temp_r0_2;
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0 != 0) {
        func_02075f9c(temp_r0, 0);
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    temp_r0_2 = M2C_FIELD(arg0, s16 *, 0xC);
    if ((temp_r0_2 != 0) && (M2C_FIELD(arg0, s16 *, 0) != M2C_FIELD(arg0, s16 *, 2))) {
        func_02075f9c(func_02076048(temp_r0_2, M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x14)), 0);
    }
}
