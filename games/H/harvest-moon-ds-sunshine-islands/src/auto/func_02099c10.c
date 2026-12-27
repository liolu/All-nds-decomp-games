#include "m2c.h"

s32 func_02099ce0();                                /* extern */
s32 func_02099fdc(); /* extern */

s32 func_02099c10(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (func_02099ce0() == 0) {
        return 0;
    }
    return func_02099fdc(arg0, arg1, arg2, 1);
}
