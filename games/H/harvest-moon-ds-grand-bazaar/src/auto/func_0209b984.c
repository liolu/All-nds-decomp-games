#include "m2c.h"

void *func_0200a7e4();                       /* extern */
extern s32 data_022724c8;
extern s32 data_022724cc;
extern s32 data_022724d0;
extern s32 data_022724d4;
extern void *data_022724d8;

void func_0209b984(void) {
    void *temp_r0;

    temp_r0                         = func_0200a7e4(0x4C);
    data_022724d8                   = temp_r0;
    M2C_FIELD(temp_r0, s32 *, 0)    = 0xF;
    M2C_FIELD(temp_r0, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x48) = 0;
    data_022724d4                   = 0;
    data_022724d0                   = 0;
    data_022724cc                   = 0;
    data_022724c8                   = 0;
}
