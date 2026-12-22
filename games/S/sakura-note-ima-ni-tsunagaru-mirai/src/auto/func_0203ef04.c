#include "m2c.h"

s32 func_0203ef04(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 0xB2) & 4) {
        return 1;
    }
    return 0;
}
