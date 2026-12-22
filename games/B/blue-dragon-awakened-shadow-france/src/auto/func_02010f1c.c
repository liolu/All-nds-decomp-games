#include "m2c.h"

M2C_UNK func_02010c84();            /* extern */
M2C_UNK func_02011700();                            /* extern */
s32 func_0201170c();                                /* extern */

void func_02010f1c(M2C_UNK arg0) {
    if (func_0201170c() == 0) {
        func_02011700();
    }
    func_02010c84(arg0, 2);
}
