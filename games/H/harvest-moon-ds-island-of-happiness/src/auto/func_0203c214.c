#include "m2c.h"

s32 func_02020018();                    /* extern */
s32 func_0203c1e4();                                /* extern */
M2C_UNK func_0203c28c();                         /* extern */

s32 func_0203c214(s32 arg0, M2C_UNK arg1) {
    if (func_0203c1e4() == 0) {
        func_0203c28c(arg0);
    }
    if (func_02020018(arg0 + 4, arg1) != 0) {
        return 1;
    }
    return 0;
}
