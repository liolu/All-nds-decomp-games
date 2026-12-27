#include "m2c.h"

s32 _u32_div_f();                    /* extern */

s32 func_02068890(s32 arg0, s32 arg1, M2C_UNK arg2) {
    if (arg1 == 0) {
        return 0;
    }
    return _u32_div_f(arg0 + arg1, arg2);
}
