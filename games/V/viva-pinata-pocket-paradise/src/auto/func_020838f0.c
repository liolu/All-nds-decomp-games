/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ffba00();                            /* extern */
s32 func_02076048();                   /* extern */
s32 func_020797b8();                                /* extern */
M2C_UNK func_0207d4d4();  /* extern */
M2C_UNK func_0207d598();                    /* extern */

void func_020838f0(void *arg0, u8 arg1) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r6;

    if (M2C_FIELD(arg0, u8 *, 0xC2) != arg1) {
        temp_r6 = func_02076048(M2C_FIELD(arg0, s16 *, 0x7A), 0, 0);
        func_01ffba00();
        temp_r0 = func_020797b8();
        temp_r1 = temp_r0;
        if (arg1 != 0) {
            func_0207d4d4(temp_r6, temp_r1, 0, arg0 + 0x7C, 0);
        } else {
            func_0207d598(temp_r0, 0);
            M2C_FIELD(arg0, s32 *, 0x7C) = 0;
        }
        M2C_FIELD(arg0, u8 *, 0xC2) = arg1;
    }
}
