#include "m2c.h"

void *func_01ffa3dc();            /* extern */
extern M2C_UNK data_02127e2c;
extern M2C_UNK data_02127e7c;
extern s32 data_027e00c4;
extern s32 data_027e00c8;
extern s32 data_027e01d8;

void func_020af62c(s8 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4, u8 arg5, s16 arg6, s16 arg7, s16 arg8, s16 arg9) {
    s32 temp_r4;
    void *temp_r0;
    void *temp_r0_2;

    temp_r4       = data_027e01d8;
    data_027e01d8 = data_027e00c8;
    temp_r0       = func_01ffa3dc(&data_02127e7c, 1);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_02127e2c;
        M2C_FIELD(temp_r0, s8 *, 0x34)    = arg0;
        M2C_FIELD(temp_r0, s16 *, 0x36)   = 0;
        M2C_FIELD(temp_r0, s16 *, 0x38)   = 0;
        M2C_FIELD(temp_r0, s16 *, 0x42)   = 0;
        M2C_FIELD(temp_r0, s16 *, 0x3A)   = arg1;
        M2C_FIELD(temp_r0, s16 *, 0x3C)   = arg2;
        M2C_FIELD(temp_r0, s16 *, 0x3E)   = arg3;
        M2C_FIELD(temp_r0, s16 *, 0x40)   = arg4;
    }
    data_027e01d8 = data_027e00c4;
    temp_r0_2     = func_01ffa3dc(&data_02127e7c, 1);
    if (temp_r0_2 != NULL) {
        M2C_FIELD(temp_r0_2, M2C_UNK **, 0) = &data_02127e2c;
        M2C_FIELD(temp_r0_2, u8 *, 0x44)    = arg5;
        M2C_FIELD(temp_r0_2, s16 *, 0x46)   = 0;
        M2C_FIELD(temp_r0_2, s16 *, 0x48)   = 0;
        M2C_FIELD(temp_r0_2, s16 *, 0x52)   = 0;
        M2C_FIELD(temp_r0_2, s16 *, 0x4A)   = arg6;
        M2C_FIELD(temp_r0_2, s16 *, 0x4C)   = arg7;
        M2C_FIELD(temp_r0_2, s16 *, 0x4E)   = arg8;
        M2C_FIELD(temp_r0_2, s16 *, 0x50)   = arg9;
    }
    data_027e01d8 = temp_r4;
}
