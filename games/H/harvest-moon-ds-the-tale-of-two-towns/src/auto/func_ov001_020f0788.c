/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_0217b8a0;

void func_ov001_020f0788(s32 arg0, s32 arg1) {
    s32 temp_r3;

    if (arg0 == -1) {
        return;
    }
    temp_r3                         = (arg0 * 0x4C) + (s32) &data_ov001_0217b8a0;
    M2C_FIELD(temp_r3, s32 *, 0x48) = (s32) ((M2C_FIELD(temp_r3, s32 *, 0x48) & ~1) | (arg1 & 1));
}
