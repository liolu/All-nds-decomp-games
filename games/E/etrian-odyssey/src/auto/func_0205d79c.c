#include "m2c.h"

M2C_UNK func_02006c74();                            /* extern */

s32 func_0205d79c(s32 arg0, s32 arg1) {
    if (arg1 >= 0x10) {
        func_02006c74();
    }
    if (M2C_FIELD((arg0 + (arg1 << 6)), s32 *, 0x5ED4) == 0) {
        return 0;
    }
    return arg0 + 0x5ED4 + (arg1 << 6);
}
