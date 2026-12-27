#include "m2c.h"

M2C_UNK func_02010da8();                         /* extern */
M2C_UNK func_02038f00();                            /* extern */

s32 func_020613c8(s32 arg0) {
    func_02038f00();
    func_02010da8(arg0);
    return arg0;
}
