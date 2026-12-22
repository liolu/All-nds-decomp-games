/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_021143c0;

u16 func_0204a7f8(s32 arg0) {
    u32 temp_r3;

    temp_r3                             = (M2C_FIELD(&data_021143c0, u32 *, 8) * 0x41C64E6D) + 0x3039;
    M2C_FIELD(&data_021143c0, u32 *, 8) = temp_r3;
    return (u16) ((u32) ((temp_r3 >> 0x10) * arg0) >> 0x10);
}
