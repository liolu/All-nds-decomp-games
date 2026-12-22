#include "m2c.h"

s32 func_02080820();                    /* extern */
s32 func_02080870();                                /* extern */

s32 func_0207c914(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_02080820(arg1, 1);
    if (temp_r0 == 0) {
        return 0;
    }
    if (func_02080870() == 0) {
        return 0;
    }
    if (func_02080820(temp_r0, 2) == 0) {
        return 0;
    }
    return func_02080870();
}
