/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_0203d420;
extern M2C_UNK data_ov001_021804a0;

void func_ov001_020f5ec8(s32 arg0) {
    s32 temp_r0;

    temp_r0                                      = M2C_FIELD(&data_0203d420, u16 *, 0x64) + arg0;
    M2C_FIELD(&data_ov001_021804a0, s32 *, 0x30) = (s32) M2C_FIELD(&data_0203d420, u16 *, 0x64);
    M2C_FIELD(&data_ov001_021804a0, s32 *, 0x38) = temp_r0;
    if (temp_r0 > 0x2710) {
        M2C_FIELD(&data_ov001_021804a0, s32 *, 0x38) = 0x2710;
    }
}
