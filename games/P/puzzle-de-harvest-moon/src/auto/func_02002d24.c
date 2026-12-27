#include "m2c.h"

s32 func_02002d6c();                         /* extern */
M2C_UNK func_0200358c();                     /* extern */
M2C_UNK func_020438f4();                            /* extern */
s32 func_02050770();                         /* extern */

void func_02002d24(M2C_UNK arg0, M2C_UNK arg1) {
    func_0200358c(2);
    if (func_02050770(arg1) != 0) {
        func_0200358c(7);
        return;
    }
    if (func_02002d6c(arg0) != 0) {
        return;
    }
    func_020438f4();
}
