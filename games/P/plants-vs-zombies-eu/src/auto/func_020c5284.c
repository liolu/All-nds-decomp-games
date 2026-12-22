/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_021dc1c0;

void func_020c5284(s32 arg0) {
    if ((u32) (M2C_FIELD(&data_021dc1c0, s32 *, 0x1C) - 9) > 1U) {
        M2C_FIELD(&data_021dc1c0, s32 *, 0x44) = arg0;
    }
}
