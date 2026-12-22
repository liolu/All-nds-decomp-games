/* compiler: 1.2/base */
#include "m2c.h"

extern M2C_UNK data_0209f23c;

s32 func_020416c0(void *arg0) {
    s32 var_r0;

    if (M2C_FIELD(arg0, u8 *, 0x14B) != 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, u8 *, 0x142) != 0) {
        return 0;
    }
    if (((u32) (M2C_FIELD(arg0, u8 *, 0x584) << 0x1F) >> 0x1F) != 0) {
        if (*((M2C_UNK *) ((s8 *) &data_0209f23c + (M2C_FIELD(arg0, s32 *, 0x57C) * 0x60))) == 1) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
