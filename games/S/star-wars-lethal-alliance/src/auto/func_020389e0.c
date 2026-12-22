#include "m2c.h"

M2C_UNK func_0207ab28();                            /* extern */

void func_020389e0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xD0) != -1) {
        M2C_FIELD(arg0, s8 *, 0xE8) = 1;
    } else {
        func_0207ab28();
    }
    M2C_FIELD(arg0, s8 *, 0xF4) = 2;
}
