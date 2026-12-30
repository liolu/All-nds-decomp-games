#include "m2c.h"

M2C_UNK func_02004ff4();                            /* extern */

void func_0207fdf4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        func_02004ff4();
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
}
