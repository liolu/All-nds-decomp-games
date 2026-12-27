#include "m2c.h"

s32 func_020a3aac(void *arg0) {
    if (!(M2C_FIELD(arg0, u8 *, 0x20) & 4)) {
        return 1;
    }
    return 0;
}
