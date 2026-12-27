/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_0200a3f0();                       /* extern */
extern void *data_ov001_02259c10;

void func_ov001_0214be48(void) {
    void *temp_r0;

    temp_r0                         = func_0200a3f0(0xAC);
    data_ov001_02259c10             = temp_r0;
    M2C_FIELD(temp_r0, s32 *, 0)    = 0;
    M2C_FIELD(temp_r0, s32 *, 8)    = 0;
    M2C_FIELD(temp_r0, s32 *, 0xC)  = 0;
    M2C_FIELD(temp_r0, s32 *, 0x10) = 1;
    M2C_FIELD(temp_r0, s32 *, 0x14) = 0xE;
    M2C_FIELD(temp_r0, s32 *, 0x18) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x5C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x60) = 0;
    M2C_FIELD(temp_r0, s32 *, 0xA0) = 0;
    M2C_FIELD(temp_r0, s32 *, 0xA4) = 0;
    M2C_FIELD(temp_r0, s32 *, 0xA8) = 0;
}
