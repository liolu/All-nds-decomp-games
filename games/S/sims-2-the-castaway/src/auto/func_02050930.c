#include "m2c.h"

M2C_UNK func_02099804();                            /* extern */

void func_02050930(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x50) != 0) {
        func_02099804();
    }
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
}
