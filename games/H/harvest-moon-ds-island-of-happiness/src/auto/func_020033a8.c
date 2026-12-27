#include "m2c.h"

s32 func_02001da8();                                /* extern */
M2C_UNK func_020031e0();                     /* extern */

void func_020033a8(M2C_UNK arg0) {
    if (func_02001da8() == 0) {
        return;
    }
    func_020031e0(arg0);
}
