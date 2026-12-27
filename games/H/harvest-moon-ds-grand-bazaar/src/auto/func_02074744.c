#include "m2c.h"

s32 func_0205c8f8();                                /* extern */
s32 func_0205c904();                                /* extern */
M2C_UNK func_02074774();                            /* extern */
M2C_UNK func_020c400c();               /* extern */

s32 func_02074744(s32 arg0) {
    s32 temp_r4;

    func_02074774();
    temp_r4 = func_0205c8f8();
    func_020c400c(func_0205c904(), arg0 + 0x24, temp_r4);
    return func_0205c8f8() + 0x24;
}
