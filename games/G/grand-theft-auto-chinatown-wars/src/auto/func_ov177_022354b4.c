/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c420();                    /* extern */
M2C_UNK func_ov177_022359e8();                /* extern */

s32 func_ov177_022354b4(void *arg0) {
    s16 temp_r6;
    s16 var_r4;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r0;
    s8 temp_r7;

    temp_r6 = M2C_FIELD(arg0, s16 *, 0xE2);
    var_r4  = temp_r6 + (s16) (M2C_FIELD(arg0, s16 *, 0xAA) - M2C_FIELD(arg0, s16 *, 0xAC));
    temp_r7 = M2C_FIELD(arg0, s8 *, 0xAE);
    if (((s32) temp_r6 < 0) && ((s32) temp_r6 > -0x4000) && ((s32) var_r4 > 0) && ((s32) var_r4 < 0x4000)) {
        M2C_FIELD(arg0, s8 *, 0xAE) = (s8) (temp_r7 + 1);
        temp_r0                     = M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0xAF) * 4)), s32 *, 0xB8);
        if (temp_r0 != 0) {
            func_0200c420(temp_r0, 1);
        }
        M2C_FIELD(arg0, u8 *, 0xAF) += 1;
        func_ov177_022359e8(arg0);
        if ((u32) M2C_FIELD(arg0, u8 *, 0xAF) > 2U) {
            M2C_FIELD(arg0, u8 *, 0xAF) = 2U;
        }
    } else if (((s32) temp_r6 > 0) && ((s32) temp_r6 < 0x4000) && ((s32) var_r4 < 0) && ((s32) var_r4 > -0x4000)) {
        M2C_FIELD(arg0, s8 *, 0xAE) -= 1;
        func_ov177_022359e8(arg0);
        temp_r0_2 = M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0xAF) * 4)), s32 *, 0xB8);
        if (temp_r0_2 != 0) {
            func_0200c420(temp_r0_2, 0);
        }
        if ((u32) M2C_FIELD(arg0, u8 *, 0xAF) >= 1U) {
            M2C_FIELD(arg0, u8 *, 0xAF) -= 1;
        }
    }
    if (((s32) M2C_FIELD(arg0, s8 *, 0xAE) <= 0) && (temp_r7 != 1) && ((s32) temp_r6 >= 0) && ((s32) var_r4 < 0) &&
        ((s32) var_r4 > -0x4000)) {
        var_r4                      = 0;
        M2C_FIELD(arg0, s8 *, 0xAE) = 0;
    }
    if ((s32) M2C_FIELD(arg0, s8 *, 0xAE) >= 3) {
        M2C_FIELD(arg0, s8 *, 0xE0) = 0;
        M2C_FIELD(arg0, s8 *, 0xAE) = 0;
        var_r0                      = 1;
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(arg0, s16 *, 0xE2) = var_r4;
    M2C_FIELD(arg0, s16 *, 0xAC) = (s16) M2C_FIELD(arg0, s16 *, 0xAA);
    return var_r0;
}
