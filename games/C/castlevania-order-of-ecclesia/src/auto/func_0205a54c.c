/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0202e8d4();     /* extern */
s32 func_0202ecf8(); /* extern */
s32 func_0203302c();                             /* extern */
s32 *func_020331e4();                            /* extern */
extern M2C_UNK data_020b62e0;
extern M2C_UNK data_020b6304;
extern M2C_UNK data_020b630c;
extern M2C_UNK data_020ef378;

s32 func_0205a54c(void) {
    s32 *temp_r4;
    s32 temp_r0;
    s32 var_r8;
    u16 temp_r6;
    u16 temp_r9;

    temp_r6                                = M2C_FIELD(&data_020b62e0, u16 *, 0x26);
    M2C_FIELD(&data_020ef378, s32 *, 0x38) = -1;
    temp_r0                                = func_0202ecf8(&data_020b6304, 0x12, temp_r6, 1);
    M2C_FIELD(&data_020ef378, s32 *, 0x38) = temp_r0;
    if (temp_r0 == -1) {
        return 0;
    }
    temp_r4  = func_020331e4(0x8DE);
    *temp_r4 = func_0203302c(0x8DE);
    var_r8   = 0;
    if ((s32) temp_r6 > 0) {
        temp_r9 = M2C_FIELD(&data_020b62e0, u16 *, 0x26);
        do {
            func_0202e8d4(*((M2C_UNK *) ((s8 *) &data_020b630c + (var_r8 * 4))),
                          M2C_FIELD(&data_020ef378, s32 *, 0x38) + var_r8, 0, 0, 1);
            var_r8 += 1;
        } while (var_r8 < (s32) temp_r9);
    }
    return 1;
}
