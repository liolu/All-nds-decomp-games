#include "m2c.h"

s32 func_0206deb8(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0xC) & 0x20) && (M2C_FIELD(arg0, u8 *, 0xD) != 2)) {
        M2C_FIELD(arg0, u8 *, 0xD) = 2U;
        return 1;
    }
    return 0;
}
