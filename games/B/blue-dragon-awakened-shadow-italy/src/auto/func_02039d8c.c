#include "m2c.h"

extern void *data_020f8ee0;
extern s32 data_0210ca18;
extern s32 data_0210ca28;
extern s32 data_0210ca4c;
extern M2C_UNK data_0210ca5c;
extern M2C_UNK data_0210e240;

void func_02039d8c(void) {
    data_0210ca4c                       = M2C_FIELD(data_020f8ee0, s32 *, 4);
    data_0210ca18                       = M2C_FIELD(data_020f8ee0, s32 *, 8);
    data_0210ca28                       = M2C_FIELD(data_020f8ee0, s32 *, 0xC);
    M2C_FIELD(&data_0210ca5c, s32 *, 0) = (s32) M2C_FIELD(data_020f8ee0, s32 *, 0x10);
    M2C_FIELD(&data_0210ca5c, s32 *, 4) = (s32) M2C_FIELD(data_020f8ee0, s32 *, 0x14);
    M2C_FIELD(&data_0210e240, s32 *, 8) = (s32) (M2C_FIELD(&data_0210e240, s32 *, 8) | 2);
}
