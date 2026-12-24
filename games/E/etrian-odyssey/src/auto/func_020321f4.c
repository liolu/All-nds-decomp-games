#include "m2c.h"

s32 func_02001dec(s32, s32);                        /* extern */
M2C_UNK func_02006c74();                            /* extern */

void func_020321f4(s32 arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r3;
    s32 temp_r8;
    s32 temp_r9;
    s32 var_r4;

    temp_r0 = *arg1 + 1;
    var_r4  = 1;
    if ((temp_r0 < 4) && (temp_r0 < 4)) {
    loop_5:
        temp_r1 = M2C_FIELD((((*arg1 + var_r4) * 0x18) + arg0), s32 *, 0x48) - M2C_FIELD(((*arg1 * 0x18) + arg0), s32 *, 0x48);
        *arg2   = temp_r1;
        if (temp_r1 > 0) {
            temp_r3 = *arg1;
            temp_r2 = (temp_r3 * 0x18) + arg0;
            temp_r8 = M2C_FIELD(temp_r2, s32 *, 0x44);
            temp_r9 = M2C_FIELD((((temp_r3 + var_r4) * 0x18) + arg0), s32 *, 0x48) - M2C_FIELD(temp_r2, s32 *, 0x48);
            if (temp_r9 == 0) {
                func_02006c74();
            }
            *arg3 = func_02001dec(temp_r8 << 0xC, temp_r9 << 0xC);
            *arg4 = M2C_FIELD(((*arg1 * 0x18) + arg0), s32 *, 0x44) << 0xC;
            *arg1 += var_r4;
            return;
        }
        var_r4 += 1;
        if ((s32) (*arg1 + var_r4) >= 4) {
            return;
        }
        goto loop_5;
    }
}
