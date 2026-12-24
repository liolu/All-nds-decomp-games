/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_020143f0(s8);                              /* extern */
s32 func_0201d720(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
s32 func_020621ac(s32);                             /* extern */

s32 func_02070660(void *arg0, s32 arg1, s16 arg2) {
    s32 temp_r0;
    s32 var_r0;
    s32 var_r3;
    void *temp_r2;

    temp_r0 = func_020621ac(arg1);
    if (temp_r0 == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s16 *, 8) = arg2;
    M2C_FIELD(arg0, s32 *, 4) = 0x40E00000;
    var_r0                    = func_0201d720(0, 0, 0x63);
    var_r3                    = 0;
loop_3:
    temp_r2 = temp_r0 + (var_r3 * 2);
    var_r0 -= M2C_FIELD(temp_r2, s8 *, 5);
    if (var_r0 <= 0) {
        M2C_FIELD(arg0, s32 *, 4) = func_020143f0(M2C_FIELD(temp_r2, s8 *, 4));
    } else {
        var_r3 += 1;
        if (var_r3 < 4) {
            goto loop_3;
        }
    }
    return 1;
}
