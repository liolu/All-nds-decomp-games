#include "m2c.h"

M2C_UNK func_02044954();                         /* extern */
M2C_UNK func_02044e10();                            /* extern */
s32 func_02044e98();                                /* extern */
s32 func_02044eb8();                             /* extern */
s32 func_02044ec8();                             /* extern */

void func_020447bc(void) {
    s32 var_r5;

    func_02044e10();
    var_r5 = func_02044eb8();
    if (func_02044e98() >= 0xFFFF) {
        return;
    }
    do {
        if (func_02044ec8(var_r5) != 0) {
            func_02044954(var_r5);
        }
        var_r5 = func_02044eb8(var_r5);
    } while (func_02044e98() < 0xFFFF);
}
