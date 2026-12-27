#include "m2c.h"

void *func_0200a7e4();                       /* extern */
s32 func_0205dd08();                                /* extern */
extern void *data_02272528;

void func_020a37b4(void) {
    void *temp_r0;

    temp_r0                         = func_0200a7e4(0x98);
    data_02272528                   = temp_r0;
    M2C_FIELD(temp_r0, s32 *, 0)    = 0;
    M2C_FIELD(temp_r0, s32 *, 8)    = 0;
    M2C_FIELD(temp_r0, s32 *, 0xC)  = 0;
    M2C_FIELD(temp_r0, s32 *, 0x10) = 1;
    M2C_FIELD(temp_r0, s32 *, 0x14) = 0xF;
    M2C_FIELD(temp_r0, s32 *, 0x18) = func_0205dd08();
    M2C_FIELD(temp_r0, s32 *, 0x4C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x50) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x8C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x90) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x94) = 0;
}
