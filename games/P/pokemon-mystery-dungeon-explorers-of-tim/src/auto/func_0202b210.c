#include "m2c.h"

s32 func_0202b210(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0xD5) != 0) && (M2C_FIELD(arg0, s32 *, 0xCC) == (M2C_FIELD(arg0, s32 *, 0xC8) + 1))) {
        return 1;
    }
    return 0;
}
