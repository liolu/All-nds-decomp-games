#include "m2c.h"

s32 func_02049c08();                /* extern */
M2C_UNK func_02061540();                 /* extern */
s32 func_020aa880();                          /* extern */
M2C_UNK func_020acb48();             /* extern */
M2C_UNK func_020acb7c();                            /* extern */
M2C_UNK func_020acc58();                      /* extern */
M2C_UNK func_020acc64();                      /* extern */

void func_020aa79c(void *arg0) {
    s32 var_r4;

    func_020acb7c();
    if (func_020aa880(arg0) == 0) {
        var_r4 = func_02049c08(3, 5) * 0x1E;
        func_020acc58(arg0);
    } else {
        var_r4 = 0x7FFFFFFF;
        func_020acc64(arg0);
        func_020acb48(arg0, 0);
    }
    func_02061540(arg0 + 0xE0, var_r4);
    M2C_FIELD(arg0, s8 *, 0xD4) = 1;
}
