/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

s32 func_02041528(u8, u8);                          /* extern */
u8 *func_02076678(M2C_UNK, M2C_UNK, s32, u8, s32 *, s32 *); /* extern */

void func_020415d4(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 spC;
    s32 sp8;
    s32 var_r5;
    s32 var_r8;
    u8 *temp_r0;
    u8 var_r1;
    void *temp_r1;

    var_r5 = 0;
loop_1:
    temp_r0 = func_02076678(arg1, arg2, 0, (u8) (var_r5 + 1), NULL, NULL);
    if (temp_r0 == NULL) {
        return;
    }
    if (var_r5 == 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if (func_02041528(*temp_r0, var_r1) == 1) {
        var_r8 = var_r5 + 1;
        if (var_r8 >= 4) {
            return;
        }
    loop_10:
        if (func_02076678(arg1, arg2, 0, (u8) (var_r8 + 1), &spC, &sp8) == NULL) {
            return;
        }
        var_r8 += 1;
        temp_r1                     = M2C_FIELD(arg0, s32 *, 0x28E8) + (((sp8 * 0x23) + spC) * 0x10);
        M2C_FIELD(temp_r1, u8 *, 5) = (u8) (M2C_FIELD(temp_r1, u8 *, 5) & ~0x80);
        if (var_r8 >= 4) {
            return;
        }
        goto loop_10;
    }
    var_r5 += 1;
    if (var_r5 >= 4) {
        return;
    }
    goto loop_1;
}
