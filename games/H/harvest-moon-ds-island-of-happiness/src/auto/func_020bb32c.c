#include "m2c.h"

M2C_UNK func_020bb6c8();                /* extern */

void func_020bb32c(M2C_UNK arg0, s32 arg1) {
    if (arg1 < 0) {
        return;
    }
    if (arg1 >= 4) {
        return;
    }
    func_020bb6c8(arg0, arg1 + 8);
}
