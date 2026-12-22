#include "m2c.h"

s32 func_02048688();                             /* extern */
s32 func_0204fd94();       /* extern */
s32 func_0204ff08(); /* extern */
M2C_UNK func_020640a8(); /* extern */
extern M2C_UNK data_020fdf24;
extern M2C_UNK data_020fdf74;
extern M2C_UNK data_020fe000;
extern M2C_UNK data_020fe024;

s32 func_020500d8(M2C_UNK arg0, void *arg1, s32 arg2, s32 arg3) {
    M2C_UNK sp10;
    s32 spC;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r6;
    s32 var_r7;

    var_r7 = arg3;
    if (M2C_FIELD(arg1, s32 *, 0x28) == 0) {
        func_020640a8(&data_020fe000, &data_020fdf74, &data_020fdf24, 0xFB);
    }
    var_r6 = 0;
    if (var_r7 == 0) {
        return 0;
    }
    if (((M2C_FIELD(arg1, s32 *, 0x30) - M2C_FIELD(arg1, s32 *, 0x34)) == 0) &&
        (func_02048688(M2C_FIELD(arg1, s32 *, 0x38)) == 0)) {
    loop_7:
        temp_r0_2 = func_0204ff08(arg0, M2C_FIELD(arg1, s32 *, 8), arg2 + var_r6, var_r7, &sp10, &spC, &data_020fe024);
        if (temp_r0_2 != 0) {
            return temp_r0_2;
        }
        if (spC != 0) {
            var_r7 -= spC;
            var_r6 += spC;
        }
        if ((spC != 0) && (var_r7 != 0)) {
            goto loop_7;
        }
        goto block_14;
    }
block_14:
    if (var_r7 != 0) {
        temp_r0 = func_0204fd94(arg0, arg1 + 0x28, arg2 + var_r6, var_r7);
        if (temp_r0 != 0) {
            return temp_r0;
        }
    }
    return 0;
}
