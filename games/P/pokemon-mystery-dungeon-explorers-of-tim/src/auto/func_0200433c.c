#include "m2c.h"

M2C_UNK func_020857c0();                    /* extern */
s32 func_02086150();                             /* extern */
s32 func_02086198();                        /* extern */
M2C_UNK func_02086378();                            /* extern */

void func_0200433c(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;

    temp_r5   = M2C_FIELD(arg0, s32 *, 0);
    temp_r6   = M2C_FIELD(arg0, s32 *, 4);
    temp_r4   = func_02086150(temp_r5);
    temp_r5_2 = func_02086198(temp_r4, func_02086150(temp_r5));
    temp_r4_2 = func_02086150(temp_r6);
    func_020857c0(temp_r5_2, func_02086198(temp_r4_2, func_02086150(temp_r6)));
    func_02086378();
}
