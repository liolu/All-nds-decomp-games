#include "m2c.h"

M2C_UNK func_02003bb4();                     /* extern */
s32 func_02072810();            /* extern */

s32 func_0200735c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x88) = arg1;
    if (func_02072810(arg0 + 0x40, arg1 << 0xB, 0) == 0) {
        func_02003bb4(1);
    }
    return 1;
}
