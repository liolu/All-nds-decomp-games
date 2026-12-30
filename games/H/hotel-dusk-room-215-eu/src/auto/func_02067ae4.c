#include "m2c.h"

M2C_UNK func_020c54f4();                            /* extern */

s32 func_02067ae4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x100) == 0) {
        func_020c54f4();
    }
    return M2C_FIELD(arg0, s32 *, 0x100) + 0x1ACC;
}
