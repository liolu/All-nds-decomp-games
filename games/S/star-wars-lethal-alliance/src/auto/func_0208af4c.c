#include "m2c.h"

s32 func_0208afc0();                             /* extern */
extern M2C_UNK data_020ec544;

s32 func_0208af4c(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    if (arg0 == 0) {
        temp_r0_2                              = func_0208afc0(M2C_FIELD(&data_020ec544, s32 *, 0x28));
        M2C_FIELD(&data_020ec544, s32 *, 0x28) = (s32) (M2C_FIELD(&data_020ec544, s32 *, 0x28) & ~(1 << temp_r0_2));
        return M2C_FIELD(&data_020ec544, s32 *, 0x1C) + (temp_r0_2 * 0x10);
    }
    temp_r0                                = func_0208afc0(M2C_FIELD(&data_020ec544, s32 *, 0x14));
    M2C_FIELD(&data_020ec544, s32 *, 0x14) = (s32) (M2C_FIELD(&data_020ec544, s32 *, 0x14) & ~(1 << temp_r0));
    return (0x14 * temp_r0) + M2C_FIELD(&data_020ec544, s32 *, 0x20);
}
