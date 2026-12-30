#include "m2c.h"

M2C_UNK func_020c31b4();                            /* extern */

s32 func_020677a4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x100) == 0) {
        func_020c31b4();
    }
    return M2C_FIELD(arg0, s32 *, 0x100) + 0x1ACC;
}
