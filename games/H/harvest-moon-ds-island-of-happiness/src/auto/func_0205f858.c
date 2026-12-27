#include "m2c.h"

s8 func_0205f858(void *arg0, s32 arg1) {
    s32 temp_r3;

    if (arg1 >= 0x2710) {
        temp_r3 = M2C_FIELD(arg0, s32 *, 0x54);
        if (temp_r3 == 0) {
            return 0;
        }
        if (arg1 >= 0x2716) {
            return 0;
        }
        return M2C_FIELD((((arg1 - 0x2710) * 0xC) + temp_r3), s8 *, 1);
    }
    if ((arg1 >= 0) && (arg1 < (s32) M2C_FIELD(arg0, s32 *, 0x28))) {
        return M2C_FIELD(((arg1 * 0xC) + M2C_FIELD(arg0, s32 *, 0x24)), s8 *, 1);
    }
    return 0;
}
