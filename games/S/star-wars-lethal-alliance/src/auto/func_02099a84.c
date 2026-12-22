#include "m2c.h"

M2C_UNK func_0207ab28();                            /* extern */

void func_02099a84(void *arg0, s32 arg1) {
    if ((u32) (arg1 - M2C_FIELD(arg0, s32 *, 0x104)) >= 0x60U) {
        func_0207ab28();
    }
    M2C_FIELD(arg0, s32 *, 0x108) = arg1;
}
