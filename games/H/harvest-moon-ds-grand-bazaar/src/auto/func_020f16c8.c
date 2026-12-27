#include "m2c.h"

s32 func_020f16f8();                                /* extern */
s32 func_020f1730();                         /* extern */

s32 func_020f16c8(M2C_UNK arg0) {
    if ((func_020f16f8() != 0) && (func_020f1730(arg0) != 0)) {
        return 1;
    }
    return 0;
}
