#include "m2c.h"

s32 func_0209fef8(void *arg0) {
    if ((M2C_FIELD(arg0, s16 *, 0x14) == (M2C_FIELD(arg0, u16 *, 0x12) - 1)) &&
        (M2C_FIELD(arg0, s16 *, 0x10) == (M2C_FIELD(arg0, u16 *, 0x18) - 1))) {
        return 1;
    }
    return 0;
}
