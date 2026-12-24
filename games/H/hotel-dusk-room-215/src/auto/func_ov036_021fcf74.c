#include "m2c.h"

M2C_UNK func_0202649c();             /* extern */
M2C_UNK func_02026594();                         /* extern */
M2C_UNK func_02026c20();             /* extern */
s32 func_0202778c();                 /* extern */
M2C_UNK func_02064c80();                            /* extern */
s32 func_ov036_021fd210();                    /* extern */

s32 func_ov036_021fcf74(void *arg0) {
    s16 temp_r0;
    s16 temp_r0_2;
    s16 temp_r0_4;
    s32 temp_r0_3;
    s32 var_r4;

    var_r4 = 0;
    func_02064c80();
    func_02026594(arg0 + 0xC);
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2A8);
    switch (temp_r0) {
        case 1:
        case 2:
            break;
        default:
            break;
        case 0:
            M2C_FIELD(arg0, s16 *, 0x2A8) = 3;
            func_0202649c(arg0 + 0xC, -1);
            M2C_FIELD(arg0, s16 *, 0x2B4) = 1;
            break;
        case 3:
            temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x2B4);
            if ((s32) temp_r0_2 < 0x1F) {
                M2C_FIELD(arg0, s16 *, 0x2B4) = (s16) (temp_r0_2 + 1);
            }
            temp_r0_3                     = M2C_FIELD(arg0, s32 *, 0x2AC) + 1;
            M2C_FIELD(arg0, s32 *, 0x2AC) = temp_r0_3;
            if (temp_r0_3 > 0x1E) {
                M2C_FIELD(arg0, s16 *, 0x2A8) = 1;
                M2C_FIELD(arg0, s32 *, 0x2AC) = 0;
            }
            break;
        case 4:
            temp_r0_4 = M2C_FIELD(arg0, s16 *, 0x2B4);
            if ((s32) temp_r0_4 > 0) {
                M2C_FIELD(arg0, s16 *, 0x2B4) = (s16) (temp_r0_4 - 1);
            }
            var_r4 = func_ov036_021fd210(arg0);
            break;
    }
    if (func_0202778c(arg0 + 0xC, 5) != 0) {
        func_02026c20(arg0 + 0xC, 0x3C);
        M2C_FIELD(arg0, s16 *, 0x2A8) = 4;
        M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
    }
    return var_r4;
}
