#include "m2c.h"

s32 func_020d03ec();                                /* extern */
s32 func_020d2c18();                         /* extern */

s32 func_020d0468(M2C_UNK arg0) {
    if (func_020d03ec() == 0) {
        return -1;
    }
    return func_020d2c18(arg0);
}
