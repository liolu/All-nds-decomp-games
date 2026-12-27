#include "m2c.h"

M2C_UNK func_02044b2c();                     /* extern */
M2C_UNK func_02044e10();                            /* extern */
s32 func_02044e98();                                /* extern */
s32 func_02044eb8();                             /* extern */
s32 func_02044ec8();                             /* extern */
M2C_UNK func_02080a98();                /* extern */

void func_020805cc(M2C_UNK arg0, M2C_UNK arg1) {
    s32 var_r5;

    func_02044e10();
    var_r5 = func_02044eb8();
    if (func_02044e98() < 0xFFFF) {
        do {
            if (func_02044ec8(var_r5) != 0) {
                func_02080a98(var_r5, arg1);
            }
            var_r5 = func_02044eb8(var_r5);
        } while (func_02044e98() < 0xFFFF);
    }
    func_02044b2c(arg0);
}
