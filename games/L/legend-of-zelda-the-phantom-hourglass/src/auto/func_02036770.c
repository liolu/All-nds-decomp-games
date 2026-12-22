#include "m2c.h"

s32 func_02036770(s32 arg0, s32 arg1) {
    if ((M2C_FIELD(M2C_FIELD((arg0 + (arg1 * 4)), void **, 0x18), s32 *, 0x18) & ~0xFFFF) == 0x01000000) {
        return 1;
    }
    return 0;
}
