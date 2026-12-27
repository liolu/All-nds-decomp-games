/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c2be8();                         /* extern */
s32 func_020c2cdc();                                /* extern */
s32 func_021489e8();                    /* extern */

s32 func_020c2c84(s32 arg0, M2C_UNK arg1) {
    if (func_020c2cdc() == 0) {
        func_020c2be8(arg0);
    }
    if (func_021489e8(arg0 + 4, arg1) != 0) {
        return 1;
    }
    return 0;
}
