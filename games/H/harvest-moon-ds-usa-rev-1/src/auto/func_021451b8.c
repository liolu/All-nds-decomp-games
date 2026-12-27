#include "m2c.h"

s32 func_02144e3c();                         /* extern */
s32 func_0214525c();                         /* extern */
M2C_UNK func_021453c4();                            /* extern */

void func_021451b8(M2C_UNK arg0) {
    if (func_0214525c() != 0) {
        return;
    }
    do {

    } while (func_02144e3c(0) != 0);
    if (func_0214525c(arg0) != 0) {
        return;
    }
    func_021453c4();
    if (func_0214525c(arg0) != 0) {
        return;
    }
    do {
        func_02144e3c(1);
    } while (func_0214525c(arg0) == 0);
}
