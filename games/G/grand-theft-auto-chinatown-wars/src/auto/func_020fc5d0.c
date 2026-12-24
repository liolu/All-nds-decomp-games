/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02142570();                        /* extern */

s32 func_020fc5d0(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r3;

    if (arg1 == arg2) {
        return 1;
    }
    if (arg1 == -1) {
        return 0;
    }
    if (arg2 == -1) {
        return 0;
    }
    temp_r3 = M2C_FIELD(arg0, s32 *, 4);
    if (func_02142570(temp_r3 + (arg1 * 0x10), temp_r3 + (arg2 * 0x10)) == 0) {
        return 1;
    }
    return 0;
}
