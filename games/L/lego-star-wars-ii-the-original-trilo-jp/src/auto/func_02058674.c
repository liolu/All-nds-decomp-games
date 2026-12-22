/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02024174();                            /* extern */
s32 func_0206658c();                 /* extern */

void func_02058674(M2C_UNK arg0, void *arg1) {
    if (func_0206658c(arg0, M2C_FIELD(arg1, u8 *, 0), M2C_FIELD(arg1, u8 *, 1)) == 0) {
        return;
    }
    func_02024174();
}
