#include "m2c.h"

u32 func_0205f7d0(void *arg0, s32 arg1) {
    s32 temp_r3;

    if (arg1 >= 0x2710) {
        temp_r3 = M2C_FIELD(arg0, s32 *, 0x54);
        if (temp_r3 == 0) {
            return 0U;
        }
        if (arg1 >= 0x2716) {
            return 0U;
        }
        return (u32) (M2C_FIELD((((arg1 - 0x2710) * 0xC) + temp_r3), s32 *, 4) << 9) >> 0x1D;
    }
    if ((arg1 >= 0) && (arg1 < (s32) M2C_FIELD(arg0, s32 *, 0x28))) {
        return (u32) (M2C_FIELD(((arg1 * 0xC) + M2C_FIELD(arg0, s32 *, 0x24)), s32 *, 4) << 9) >> 0x1D;
    }
    return 0U;
}
