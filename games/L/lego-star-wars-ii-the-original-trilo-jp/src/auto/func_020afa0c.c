/* compiler: 2.0/base */
#include "m2c.h"

s32 func_020af54c();                         /* extern */
M2C_UNK func_020af93c();                     /* extern */
M2C_UNK func_020cecb4();                            /* extern */
s32 func_020dcc28();                         /* extern */

void func_020afa0c(M2C_UNK arg0, M2C_UNK arg1) {
    func_020af93c(2);
    if (func_020dcc28(arg1) != 0) {
        func_020af93c(7);
        return;
    }
    if (func_020af54c(arg0) != 0) {
        return;
    }
    func_020cecb4();
}
