#include "m2c.h"

s32 func_020017e4();                                /* extern */
M2C_UNK func_02002c48();                     /* extern */

void func_02002e4c(M2C_UNK arg0) {
    if (func_020017e4() == 0) {
        return;
    }
    func_02002c48(arg0);
}
