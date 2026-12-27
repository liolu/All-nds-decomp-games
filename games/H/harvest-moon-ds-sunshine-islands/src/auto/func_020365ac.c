#include "m2c.h"

s32 func_020365ac(void *arg0) {
    if (!(M2C_FIELD(arg0, u8 *, 0x10) & 1)) {
        return 1;
    }
    return 0;
}
