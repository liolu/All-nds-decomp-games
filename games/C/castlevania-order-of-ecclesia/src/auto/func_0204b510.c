#include "m2c.h"

s32 func_0204b510(void *arg0, s32 *arg1) {
    if (!(M2C_FIELD(arg0, s32 *, 0xDC) & 0x80000)) {
        return 0;
    }
    *arg1                        = 1;
    M2C_FIELD(arg0, s32 *, 0xD0) = (s32) (M2C_FIELD(arg0, s32 *, 0xD0) & ~1);
    M2C_FIELD(arg0, s32 *, 0xDC) = (s32) (M2C_FIELD(arg0, s32 *, 0xDC) & ~0x80000);
    return 1;
}
