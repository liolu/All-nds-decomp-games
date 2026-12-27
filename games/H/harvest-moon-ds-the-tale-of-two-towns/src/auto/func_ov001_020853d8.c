/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200c0e4();                                /* extern */
s32 func_0200c0f4();                                /* extern */
s32 func_0200c104();                                /* extern */
extern M2C_UNK data_02041bc8;

void func_ov001_020853d8(void *arg0) {
    s32 temp_r1;

    if ((M2C_FIELD(&data_02041bc8, u16 *, 0xA) == func_0200c0e4()) &&
        (M2C_FIELD(&data_02041bc8, s8 *, 4) == func_0200c0f4()) &&
        ((M2C_FIELD(&data_02041bc8, s8 *, 5) + 1) == func_0200c104())) {
        return;
    }
    temp_r1                   = M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 4) = (s32) ((temp_r1 & ~0x1F000) | ((u32) ((((u32) (temp_r1 << 0xF) >> 0x1B) + 1) << 0x1B) >> 0xF));
}
