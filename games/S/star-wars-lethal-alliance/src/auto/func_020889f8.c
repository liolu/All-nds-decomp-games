#include "m2c.h"

M2C_UNK func_0207ab28();                            /* extern */

void func_020889f8(void *arg0, s32 arg1) {
    if ((arg1 != 1) && (arg1 != 2)) {
        func_0207ab28();
    }
    M2C_FIELD(arg0, s32 *, 0x4C) = arg1;
}
