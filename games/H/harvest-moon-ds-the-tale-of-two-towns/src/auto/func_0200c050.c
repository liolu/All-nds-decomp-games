/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_0203d420;

void func_0200c050(s32 arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(&data_0203d420, u16 *, 0x64) + arg0;
    if (temp_r0 < 0x2710) {
        M2C_FIELD(&data_0203d420, u16 *, 0x64) = (u16) temp_r0;
        return;
    }
    M2C_FIELD(&data_0203d420, u16 *, 0x64) = 0x2710U;
}
