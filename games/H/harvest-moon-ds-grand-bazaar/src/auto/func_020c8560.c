#include "m2c.h"

s32 func_020c81d4();                         /* extern */
s32 func_020c85f8();                         /* extern */
M2C_UNK func_020c8760();                            /* extern */

void func_020c8560(M2C_UNK arg0) {
    if (func_020c85f8() != 0) {
        return;
    }
    do {

    } while (func_020c81d4(0) != 0);
    if (func_020c85f8(arg0) != 0) {
        return;
    }
    func_020c8760();
    if (func_020c85f8(arg0) != 0) {
        return;
    }
    do {
        func_020c81d4(1);
    } while (func_020c85f8(arg0) == 0);
}
