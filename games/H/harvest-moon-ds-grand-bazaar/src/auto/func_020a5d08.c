#include "m2c.h"

void *func_0200a7e4();                       /* extern */
extern s32 data_02272540;
extern s32 data_02272544;
extern s32 data_02272548;
extern void *data_0227254c;

void func_020a5d08(void) {
    void *temp_r0;

    temp_r0                               = func_0200a7e4(0x68);
    data_0227254c                         = temp_r0;
    M2C_FIELD(temp_r0, s32 *, 0)          = 0;
    M2C_FIELD(temp_r0, s32 *, 8)          = 0;
    M2C_FIELD(temp_r0, s32 *, 0xC)        = 0;
    M2C_FIELD(temp_r0, s32 *, 0x10)       = 0x13;
    M2C_FIELD(temp_r0, s32 *, 0x14)       = 0;
    M2C_FIELD(temp_r0, s32 *, 0x18)       = 0x13;
    M2C_FIELD(temp_r0, s32 *, 0x34)       = 0;
    M2C_FIELD(temp_r0, s32 *, 0x38)       = 1;
    data_02272548                         = 0;
    data_02272544                         = 0;
    M2C_FIELD(data_0227254c, s32 *, 0x64) = 0;
    data_02272540                         = 0;
}
