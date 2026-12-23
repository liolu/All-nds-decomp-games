/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0204f648();                 /* extern */

s32 func_020415f4(void *arg0, s32 arg1, s32 arg2) {
    if (arg1 != 0) {
        func_0204f648(arg0, arg2);
        M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
        return 1;
    }
    return 0;
}
