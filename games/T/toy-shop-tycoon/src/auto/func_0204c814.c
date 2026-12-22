#include "m2c.h"

M2C_UNK func_020271bc();                            /* extern */

void func_0204c814(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        func_020271bc();
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
