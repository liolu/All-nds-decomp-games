/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02029380();                     /* extern */
M2C_UNK func_0202b0ec();                    /* extern */
extern M2C_UNK data_020bf3e0;

void func_020526d4(void *arg0, s8 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r6;
    s32 var_r7;
    s32 var_r7_2;

    var_r7 = 0;
    do {
        temp_r0 = M2C_FIELD((arg0 + (var_r7 * 4)), s32 *, 4);
        if (temp_r0 != 0) {
            func_0202b0ec(temp_r0, arg1 + M2C_FIELD(&data_020bf3e0, u8 *, 0x1C));
        }
        var_r7 += 1;
    } while (var_r7 < 2);
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_r0_2 != 0) {
        func_0202b0ec(temp_r0_2, arg1 + M2C_FIELD(&data_020bf3e0, u8 *, 0x38));
    }
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r0_3 != 0) {
        func_0202b0ec(temp_r0_3, arg1 + M2C_FIELD(&data_020bf3e0, u8 *, 0x54));
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        var_r6 = 0;
        if ((s32) M2C_FIELD(arg0, u8 *, 0x27) > 0) {
            var_r7_2 = 0;
            do {
                func_02029380(M2C_FIELD(arg0, s32 *, 0x14) + var_r7_2, arg1);
                var_r6 += 1;
                var_r7_2 += 0x94;
            } while (var_r6 < (s32) M2C_FIELD(arg0, u8 *, 0x27));
        }
    }
    M2C_FIELD(arg0, s8 *, 0x25) = arg1;
}
