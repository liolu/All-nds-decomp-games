/* compiler: 2.0/base */
#include "m2c.h"

s32 func_020d0b8c();                         /* extern */
s32 func_020d0fc8();                         /* extern */
M2C_UNK func_020d1130();                            /* extern */

void func_020d0ebc(M2C_UNK arg0) {
    if (func_020d0fc8() != 0) {
        return;
    }
    do {

    } while (func_020d0b8c(0) != 0);
    if (func_020d0fc8(arg0) != 0) {
        return;
    }
    func_020d1130();
    if (func_020d0fc8(arg0) != 0) {
        return;
    }
    do {
        func_020d0b8c(1);
    } while (func_020d0fc8(arg0) == 0);
}
