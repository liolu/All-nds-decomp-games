#include "m2c.h"

M2C_UNK func_020c334c();                            /* extern */

s32 func_02066bac(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x100) == 0) {
        func_020c334c();
    }
    return M2C_FIELD(arg0, s32 *, 0x100) + 0x1ACC;
}
