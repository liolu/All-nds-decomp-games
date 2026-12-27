#include "m2c.h"

u32 func_02021d48();                         /* extern */
M2C_UNK func_02021e2c();           /* extern */
M2C_UNK func_02074cc8();           /* extern */

void func_02074cd8(s32 arg0, u32 arg1, M2C_UNK arg2) {
    if (func_02021d48(arg2) < arg1) {
        func_02074cc8(arg0, arg1, arg2);
        return;
    }
    func_02021e2c(arg0, arg2, arg1 - 1);
    M2C_FIELD((arg0 + arg1), s8 *, -1) = 0;
}
