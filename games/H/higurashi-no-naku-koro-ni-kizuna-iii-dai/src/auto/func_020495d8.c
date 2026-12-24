#include "m2c.h"

s32 func_020493d4();
s32 func_020490f0();
s32 func_02049274();
s32 func_02049400();
extern M2C_UNK data_020e91a4;
extern M2C_UNK data_020e91b0;

s32 func_020495d8(s32 arg0, void *arg1, s32 arg2) {
    M2C_UNK sp0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r5;
    s32 var_r6;
    s32 var_r7;
    u32 temp_r0;
    u32 var_r8;

    sp0    = arg1;
    var_r6 = func_020493d4(arg0) - 1;
    var_r7 = 0;
loop_1:
    temp_r0   = var_r7 + var_r6;
    var_r8    = (u32) ((temp_r0 + (temp_r0 >> 0x1F)) << 0xF) >> 0x10;
    temp_r5   = func_020490f0(*(M2C_UNK *) arg0, var_r8, &data_020e91a4);
    temp_r0_2 = func_020490f0(*(M2C_UNK *) arg0, var_r8, &data_020e91b0);
    temp_r0_3 = func_02049274(arg2, temp_r0_2, temp_r5);
    if (temp_r0_3 == 0) {
        M2C_FIELD(sp0, s32 *, 4) = temp_r5;
        M2C_FIELD(sp0, s32 *, 0) = temp_r0_2;
        func_02049400(arg0, sp0, var_r8);
        return 1;
    }
    if (var_r7 < var_r6) {
        if (temp_r0_3 < 0) {
            if (var_r8 != 0) {
                var_r8 = (u32) (u16) (var_r8 - 1);
            }
            var_r6 = (s32) var_r8;
        } else {
            var_r7 = (s32) (u16) (var_r8 + 1);
        }
        goto loop_1;
    }
    return 0;
}
