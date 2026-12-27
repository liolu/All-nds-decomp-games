/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_0200a3f0();                       /* extern */
extern void *data_ov001_0217171c;

void func_ov001_020b08e8(void) {
    void *temp_r0;

    temp_r0                          = func_0200a3f0(0x3E4);
    data_ov001_0217171c              = temp_r0;
    M2C_FIELD(temp_r0, s32 *, 0)     = 9;
    M2C_FIELD(temp_r0, s32 *, 0x394) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x390) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x3A0) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x3A4) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x398) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x39C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x3A8) = 1;
    M2C_FIELD(temp_r0, s32 *, 0x3AC) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x3E0) = -1;
}
