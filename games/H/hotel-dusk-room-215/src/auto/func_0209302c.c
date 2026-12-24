#include "m2c.h"

M2C_UNK func_02004f30();                            /* extern */

void func_0209302c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        func_02004f30();
    }
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_02004f30();
    }
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
