/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c18e8();                         /* extern */
s32 func_020c19dc();                                /* extern */
s32 func_02146e34();                    /* extern */

s32 func_020c1984(s32 arg0, M2C_UNK arg1) {
    if (func_020c19dc() == 0) {
        func_020c18e8(arg0);
    }
    if (func_02146e34(arg0 + 4, arg1) != 0) {
        return 1;
    }
    return 0;
}
