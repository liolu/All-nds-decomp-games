#include "m2c.h"

s32 *func_02039438(M2C_UNK);                        /* extern */
u8 func_0203ab48(s32 *, M2C_UNK);                   /* extern */
s32 func_020489d8(s32, s32, M2C_UNK, u8);           /* extern */
void *func_020622b4(M2C_UNK);                       /* extern */

s32 func_0204895c(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 *temp_r0;
    u8 var_r5;
    void *temp_r0_2;

    if (arg0 == 0) {
        return 0;
    }
    temp_r0 = func_02039438(arg1);
    if (temp_r0 == NULL) {
        return 0;
    }
    var_r5    = func_0203ab48(temp_r0, arg2);
    temp_r0_2 = func_020622b4(arg2);
    if (temp_r0_2 == NULL) {
        return 0;
    }
    if (M2C_FIELD(temp_r0_2, s32 *, 8) & 0x02000000) {
        var_r5 += 5;
        if ((u32) var_r5 > 0xFU) {
            var_r5 = 0xF;
        }
    }
    return func_020489d8(arg0, *temp_r0, arg2, var_r5);
}
