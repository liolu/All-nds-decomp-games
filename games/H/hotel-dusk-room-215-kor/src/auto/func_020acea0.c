#include "m2c.h"

M2C_UNK func_020b2f10();                            /* extern */

s32 func_020acea0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        func_020b2f10();
    }
    return 1;
}
