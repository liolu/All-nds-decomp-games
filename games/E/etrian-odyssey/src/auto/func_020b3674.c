#include "m2c.h"

s32 func_020394f0(s8);                              /* extern */
extern M2C_UNK data_020f2dfc;

void func_020b3674(void) {
    s32 temp_r0;

    temp_r0 = func_020394f0(M2C_FIELD(&data_020f2dfc, s8 *, 0));
    M2C_FIELD((temp_r0 + (M2C_FIELD(&data_020f2dfc, s8 *, 1) << 5)), s8 *, 0x19E) = (s8) M2C_FIELD(&data_020f2dfc, s8 *, 2);
    M2C_FIELD((temp_r0 + (M2C_FIELD(&data_020f2dfc, s8 *, 1) << 5)), s8 *, 0x19F) = (s8) M2C_FIELD(&data_020f2dfc, s8 *, 3);
}
