#include "m2c.h"

s32 func_020308a8(void *arg0, s32 arg1) {
    if (arg1 <= 2) {
        return (arg1 * 0x14) + M2C_FIELD(arg0, s32 *, 0x18);
    }
    return (M2C_FIELD(arg0, s32 *, 0xC) * (arg1 - 2)) + (M2C_FIELD(arg0, s32 *, 0x18) + 0x28);
}
