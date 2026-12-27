#include "m2c.h"

M2C_UNK func_020707d0();       /* extern */
s32 func_02070858();                /* extern */

void func_02070518(M2C_UNK arg0, s32 arg1) {
    if (func_02070858(arg0, 4) >= arg1) {
        return;
    }
    func_020707d0(arg0, 4, arg1);
}
