#include "m2c.h"

s32 func_02001358();                                /* extern */
M2C_UNK func_020015a8(void *, M2C_UNK);             /* extern */
M2C_UNK func_020a1198(s32, M2C_UNK, M2C_UNK);       /* extern */
s32 func_020a1220(s32, M2C_UNK, M2C_UNK);           /* extern */
M2C_UNK func_020a1434(s32, M2C_UNK, M2C_UNK);       /* extern */
s32 func_020a1884();                                /* extern */

s32 func_02001764(void *arg0) {
    s32 var_r2;
    u32 temp_r0;
    u32 temp_r0_2;

    var_r2 = 0;
    if (M2C_FIELD(arg0, u8 *, 0x40) != 0) {
        var_r2 = func_02001358(arg0);
    }
    if (var_r2 != 0) {
        temp_r0 = M2C_FIELD(arg0, u32 *, 0x3C);
        if (temp_r0 > 1U) {
            temp_r0_2                    = temp_r0 - 1;
            M2C_FIELD(arg0, u32 *, 0x3C) = temp_r0_2;
            if (temp_r0_2 == 1) {
                if (M2C_FIELD(arg0, u8 *, 0x42) != 0) {
                    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) + 0x4000);
                }
                func_020a1434(func_020a1884(), 2, 0x10);
                func_020a1198(func_020a1884(), 2, 1);
            }
        }
    }
    if (func_020a1220(func_020a1884(), 2, 1) == 0) {
        return 0;
    }
    func_020015a8(arg0, 0);
    return 1;
}
