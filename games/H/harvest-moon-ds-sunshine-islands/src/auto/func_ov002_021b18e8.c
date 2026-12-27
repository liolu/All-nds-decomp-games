#include "m2c.h"

s32 func_ov002_021b18e8(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x18) != 2) {
        return 1;
    }
    return 0;
}
