#include "m2c.h"

s32 func_020445b4();                         /* extern */
s32 func_020449d8();                         /* extern */
M2C_UNK func_02044b40();                            /* extern */

void func_02044940(M2C_UNK arg0) {
    if (func_020449d8() != 0) {
        return;
    }
    do {

    } while (func_020445b4(0) != 0);
    if (func_020449d8(arg0) != 0) {
        return;
    }
    func_02044b40();
    if (func_020449d8(arg0) != 0) {
        return;
    }
    do {
        func_020445b4(1);
    } while (func_020449d8(arg0) == 0);
}
