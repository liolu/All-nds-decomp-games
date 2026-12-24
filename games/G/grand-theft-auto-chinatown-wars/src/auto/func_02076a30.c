/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020c8d24();                        /* extern */

void func_02076a30(void *arg0, s32 arg1) {
    if ((func_020c8d24(arg1, 3) != 0) || (func_020c8d24(arg1, 1) != 0) || (func_020c8d24(arg1, 0) != 0) ||
        (func_020c8d24(arg1, 4) != 0) || (func_020c8d24(arg1, 0x21) != 0) || (func_020c8d24(arg1, 0x22) != 0) ||
        (func_020c8d24(arg1, 0x23) != 0) || (func_020c8d24(arg1, 0x24) != 0) || (func_020c8d24(arg1, 0x25) != 0)) {
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    }
}
