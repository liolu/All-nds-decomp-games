#include "m2c.h"

void *func_01ffa770();                     /* extern */
extern M2C_UNK data_0212b0ac;

void func_020c9120(s16 arg0, s32 arg1) {
    void *temp_r0;

    temp_r0 = func_01ffa770(&data_0212b0ac);
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD((temp_r0 + (M2C_FIELD(temp_r0, u8 *, 0x34) * 2)), s16 *, 0x36) = arg0;
    M2C_FIELD((temp_r0 + (M2C_FIELD(temp_r0, u8 *, 0x34) * 4)), s32 *, 0x4C) = arg1;
    M2C_FIELD(temp_r0, u8 *, 0x34)                                           = (u8) (M2C_FIELD(temp_r0, u8 *, 0x34) + 1);
}
