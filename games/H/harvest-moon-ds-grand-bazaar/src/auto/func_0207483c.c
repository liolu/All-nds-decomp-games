#include "m2c.h"

s32 func_0205c8f8();                                /* extern */
s32 func_0205c904();                                /* extern */
M2C_UNK func_020c400c();               /* extern */

void func_0207483c(s32 arg0) {
    s32 temp_r4;

    temp_r4 = func_0205c8f8();
    func_020c400c(arg0 + 0x24, func_0205c904(), temp_r4);
}
