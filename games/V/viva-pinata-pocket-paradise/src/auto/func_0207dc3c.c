/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ffba00();                                /* extern */
M2C_UNK func_02075f9c();                    /* extern */
s32 func_02076048();                   /* extern */
M2C_UNK func_0207db8c();            /* extern */

void func_0207dc3c(void *arg0, s32 arg1) {
    s16 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0xC);
    if ((temp_r0 != 0) && (M2C_FIELD(arg0, s16 *, 0) != M2C_FIELD(arg0, s16 *, 2))) {
        temp_r0_2 = func_02076048(temp_r0, M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x14));
        if ((temp_r0_2 != 0) && (func_01ffba00() != 0)) {
            temp_r0_3 = M2C_FIELD(arg0, s32 *, 4);
            if (temp_r0_3 != 0) {
                func_02075f9c(temp_r0_3, 0);
            }
            M2C_FIELD(arg0, s32 *, 4) = temp_r0_2;
            func_0207db8c(arg0, arg1, 0);
            M2C_FIELD(arg0, s16 *, 0)    = (s16) M2C_FIELD(arg0, s16 *, 2);
            M2C_FIELD(arg0, s32 *, 0x10) = 0;
            M2C_FIELD(arg0, s32 *, 0x14) = 0;
        }
    }
}
