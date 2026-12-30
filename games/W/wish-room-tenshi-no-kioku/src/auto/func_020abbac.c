#include "m2c.h"

M2C_UNK func_020b1ab0();                            /* extern */

s32 func_020abbac(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        func_020b1ab0();
    }
    return 1;
}
