#include "m2c.h"

s32 func_0206bce0(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 0x8A) != 0xFFFF) {
        return 1;
    }
    return 0;
}
