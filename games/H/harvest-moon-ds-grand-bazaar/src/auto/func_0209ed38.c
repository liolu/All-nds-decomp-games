#include "m2c.h"

void *func_0200a7e4();                       /* extern */
extern s32 data_022724f4;
extern void *data_022724f8;

void func_0209ed38(void) {
    void *temp_r0;

    temp_r0                          = func_0200a7e4(0x364);
    data_022724f8                    = temp_r0;
    M2C_FIELD(temp_r0, s32 *, 0)     = 9;
    M2C_FIELD(temp_r0, s32 *, 0x328) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x324) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x334) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x338) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x32C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x330) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x33C) = 1;
    M2C_FIELD(temp_r0, s32 *, 0x340) = 0;
    data_022724f4                    = 0;
}
