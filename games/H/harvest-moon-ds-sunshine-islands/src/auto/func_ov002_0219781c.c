#include "m2c.h"

s32 func_ov002_0219781c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x50) == 0) {
        return 1;
    }
    return 0;
}
