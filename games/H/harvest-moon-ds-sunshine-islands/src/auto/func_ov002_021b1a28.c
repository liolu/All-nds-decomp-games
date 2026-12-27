#include "m2c.h"

M2C_UNK func_0202bd2c();    /* extern */

s32 func_ov002_021b1a28(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
        func_0202bd2c(arg1, arg0 + 0x24, 2);
    }
    return 1;
}
