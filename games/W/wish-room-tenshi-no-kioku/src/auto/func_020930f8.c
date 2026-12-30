#include "m2c.h"

M2C_UNK func_02004f18();                            /* extern */

void func_020930f8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        func_02004f18();
    }
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_02004f18();
    }
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
