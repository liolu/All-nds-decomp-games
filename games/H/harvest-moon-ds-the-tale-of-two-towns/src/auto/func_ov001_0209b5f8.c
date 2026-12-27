/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_0200a3f0();                       /* extern */
extern void *data_ov001_021715f0;

void func_ov001_0209b5f8(void) {
    void *temp_r0;

    temp_r0                          = func_0200a3f0(0x138);
    data_ov001_021715f0              = temp_r0;
    M2C_FIELD(temp_r0, s32 *, 0)     = 0;
    M2C_FIELD(temp_r0, s32 *, 8)     = 0;
    M2C_FIELD(temp_r0, s32 *, 0xC)   = 0;
    M2C_FIELD(temp_r0, s32 *, 0x10)  = 1;
    M2C_FIELD(temp_r0, s32 *, 0x14)  = 0xD;
    M2C_FIELD(temp_r0, s32 *, 0x18)  = -1;
    M2C_FIELD(temp_r0, s32 *, 0x1C)  = 0xD;
    M2C_FIELD(temp_r0, s32 *, 0x130) = 1;
    M2C_FIELD(temp_r0, s8 *, 0x134)  = 8;
    M2C_FIELD(temp_r0, s8 *, 0x135)  = 0x20;
}
