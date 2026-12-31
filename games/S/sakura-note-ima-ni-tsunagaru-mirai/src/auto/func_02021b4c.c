#include "m2c.h"

u8 *func_020206b4();                             /* extern */
s32 func_02020a60(); /* extern */
M2C_UNK func_02022228();                   /* extern */
extern M2C_UNK data_020aeb6c;
extern M2C_UNK func_0202250c;

s32 func_02021b4c(s32 arg0) {
    s32 temp_r0_2;
    u8 *temp_r0;
    s32 var_r1;
    void *temp_r2;
    u8 temp_r3;
    s32 var_r7;
    s32 temp_r8;
    s8 *var_r9;

    var_r7 = 0;
    var_r9 = (s8 *) (&data_020aeb6c);
loop_1:
    temp_r0 = func_020206b4(var_r7);
    if (temp_r0 != 0) {
        var_r1 = 0;
        M2C_FIELD(var_r9, u8 *, 0x124) = (u8) *temp_r0;
        if ((s32) *temp_r0 > 0) {
            do {
                temp_r3 = M2C_FIELD(&temp_r0[var_r1], u8 *, 1);
                temp_r2 = var_r9 + var_r1;
                var_r1 += 1;
                M2C_FIELD(temp_r2, u8 *, 0x126) = temp_r3;
            } while (var_r1 < (s32) *temp_r0);
        }
        if (arg0 != 0) {
            temp_r8 = M2C_FIELD(var_r9, u8 *, 0x124) << 0xB;
            temp_r0_2 = func_02020a60(arg0, temp_r8, &func_0202250c, var_r9, 0);
            if (temp_r0_2 == 0) {
                return 0;
            }
            func_02022228(var_r9);
            M2C_FIELD(var_r9, s32 *, 0x12C) = temp_r0_2;
            M2C_FIELD(var_r9, s32 *, 0x130) = temp_r8;
            goto block_8;
        }
        goto block_8;
    }
block_8:
    var_r7 += 1;
    var_r9 += 0x174;
    if (var_r7 >= 4) {
        return 1;
    }
    goto loop_1;
}
