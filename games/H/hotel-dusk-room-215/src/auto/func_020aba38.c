#include "m2c.h"

M2C_UNK func_020b19ac();                            /* extern */

s32 func_020aba38(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        func_020b19ac();
    }
    return 1;
}
