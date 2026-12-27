/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_0200a3f0();                       /* extern */
s32 func_0201083c();                                /* extern */
extern void *data_ov001_021716cc;

void func_ov001_020a800c(void) {
    void *temp_r0;

    temp_r0                         = func_0200a3f0(0xAC);
    data_ov001_021716cc             = temp_r0;
    M2C_FIELD(temp_r0, s32 *, 0)    = 0;
    M2C_FIELD(temp_r0, s32 *, 8)    = 0;
    M2C_FIELD(temp_r0, s32 *, 0xC)  = 0;
    M2C_FIELD(temp_r0, s32 *, 0x10) = 1;
    M2C_FIELD(temp_r0, s32 *, 0x14) = 0xE;
    M2C_FIELD(temp_r0, s32 *, 0x18) = func_0201083c();
    M2C_FIELD(temp_r0, s32 *, 0x5C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x60) = 0;
    M2C_FIELD(temp_r0, s32 *, 0xA0) = 0;
    M2C_FIELD(temp_r0, s32 *, 0xA4) = 0;
    M2C_FIELD(temp_r0, s32 *, 0xA8) = 0;
}
