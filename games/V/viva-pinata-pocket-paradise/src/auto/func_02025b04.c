/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ffba00();                                /* extern */
s32 func_02076048();                   /* extern */
M2C_UNK func_0207d4d4();  /* extern */
M2C_UNK func_0207d598();                    /* extern */

void func_02025b04(void *arg0, u8 arg1) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r6;

    if (M2C_FIELD(arg0, u8 *, 0x80) != arg1) {
        temp_r6 = func_02076048(0x1D35, 0, 0);
        temp_r0 = func_01ffba00();
        temp_r1 = temp_r0;
        if (arg1 != 0) {
            func_0207d4d4(temp_r6, temp_r1, 0, arg0 + 0x7C, 0);
        } else {
            func_0207d598(temp_r0, 0);
            M2C_FIELD(arg0, s32 *, 0x7C) = 0;
        }
        M2C_FIELD(arg0, u8 *, 0x80) = arg1;
    }
}
