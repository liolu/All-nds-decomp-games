/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020789c0();       /* extern */
M2C_UNK func_020789f0();                 /* extern */

void func_020157ec(void *arg0) {
    s16 temp_r1;
    s16 temp_r2;
    s32 var_r3;

    temp_r1 = M2C_FIELD(arg0, s16 *, 0x4D0);
    if (temp_r1 != 0) {
        temp_r2 = M2C_FIELD(arg0, s16 *, 0x4D2);
        if (temp_r2 != 0) {
            if (M2C_FIELD(arg0, s32 *, 0x130) == 0xD6) {
                var_r3 = 1;
            } else {
                var_r3 = 0;
            }
            func_020789c0(arg0 + 0x7C, temp_r1, temp_r2, var_r3);
            func_020789f0(arg0 + 0x7C, M2C_FIELD(arg0, s16 *, 0x4D4));
        }
    }
}
