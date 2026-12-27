/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c755c();                         /* extern */
s32 func_020c7650();                                /* extern */
s32 func_02150198();                    /* extern */

s32 func_020c75f8(s32 arg0, M2C_UNK arg1) {
    if (func_020c7650() == 0) {
        func_020c755c(arg0);
    }
    if (func_02150198(arg0 + 4, arg1) != 0) {
        return 1;
    }
    return 0;
}
