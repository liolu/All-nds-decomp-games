#include "m2c.h"

s32 func_02099794(void *arg0, s32 arg1) {
    if (arg1 >= (s32) M2C_FIELD(arg0, s32 *, 0x28)) {
        return 0;
    }
    if (arg1 < 0) {
        return 0;
    }
    if (M2C_FIELD(((arg1 * 0xC) + M2C_FIELD(arg0, s32 *, 0x24)), s8 *, 1) & 0x10) {
        return 1;
    }
    return 0;
}
