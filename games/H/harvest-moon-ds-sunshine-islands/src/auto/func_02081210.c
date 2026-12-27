#include "m2c.h"

void *func_020322c8();                      /* extern */
s32 func_02081318();                    /* extern */
extern s32 data_020f57c0;

void func_02081210(M2C_UNK arg0) {
    s32 temp_r10;
    s32 temp_r1;
    s32 temp_r4;
    s32 temp_r5;
    s32 var_r6;
    void *temp_r0;
    void *temp_r0_2;

    temp_r0 = func_020322c8(data_020f57c0, func_02081318());
    temp_r4 = M2C_FIELD(temp_r0, s32 *, 4);
    temp_r5 = M2C_FIELD(temp_r0, s32 *, 8);
    var_r6  = 0x26;
    do {
        temp_r10  = data_020f57c0;
        temp_r0_2 = func_020322c8(temp_r10, func_02081318(arg0, var_r6));
        temp_r1   = M2C_FIELD(temp_r0_2, s32 *, 4);
        var_r6 += 1;
        if ((temp_r4 == temp_r1) && (temp_r5 == M2C_FIELD(temp_r0_2, s32 *, 8))) {
            M2C_FIELD(temp_r0_2, s32 *, 0) = 3;
        }
    } while (var_r6 <= 0x4F);
}
