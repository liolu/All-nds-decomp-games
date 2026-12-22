#include "m2c.h"

s32 func_0202e79c();                                /* extern */
s32 func_0202f084();                                /* extern */
M2C_UNK func_0202f0f0();                /* extern */

s32 func_0202edc8(M2C_UNK arg0, s32 arg1) {
    if (arg1 == 0) {
        return 0;
    }
    if (func_0202f084() == 0) {
        return 0;
    }
    func_0202f0f0(arg0, arg1);
    return func_0202e79c();
}
