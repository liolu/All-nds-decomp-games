/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_0224ba20;

void func_ov001_02134c98(s32 arg0) {
    if ((u32) (M2C_FIELD(&data_ov001_0224ba20, s32 *, 0x24) - 9) > 1U) {
        M2C_FIELD(&data_ov001_0224ba20, s32 *, 0x30) = arg0;
    }
}
