/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_02102378;

s32 func_020302e0(s32 arg0) {
    s32 var_r0;

    if (arg0 == 1) {
        M2C_FIELD(&data_02102378, s8 *, 0xC) =
            (s8) (M2C_FIELD(&data_02102378, s8 *, 0xC) + M2C_FIELD(&data_02102378, s8 *, 0xF));
        if ((s32) M2C_FIELD(&data_02102378, s8 *, 0xC) > 0x20) {
            M2C_FIELD(&data_02102378, s8 *, 0xC) = 0x20;
            var_r0                               = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    if (arg0 == 2) {
        if (M2C_FIELD(&data_02102378, s8 *, 0xC) == 0) {
            M2C_FIELD(&data_02102378, s8 *, 0xD) = 0;
            return 1;
        }
        M2C_FIELD(&data_02102378, s8 *, 0xC) =
            (s8) (M2C_FIELD(&data_02102378, s8 *, 0xC) - M2C_FIELD(&data_02102378, s8 *, 0xF));
        if ((s32) M2C_FIELD(&data_02102378, s8 *, 0xC) <= 0) {
            M2C_FIELD(&data_02102378, s8 *, 0xC) = 0;
        }
        return 0;
    }
    return 0;
}
