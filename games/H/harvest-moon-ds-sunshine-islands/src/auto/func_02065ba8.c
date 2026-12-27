#include "m2c.h"

s32 func_020358ec();                /* extern */
s32 func_02065c8c();                          /* extern */
M2C_UNK func_02066520();             /* extern */
M2C_UNK func_02066554();                            /* extern */
M2C_UNK func_02066630();                      /* extern */
M2C_UNK func_0206663c();                      /* extern */
M2C_UNK func_ov002_021742d0();           /* extern */

void func_02065ba8(void *arg0) {
    s32 var_r4;

    func_02066554();
    if (func_02065c8c(arg0) == 0) {
        var_r4 = func_020358ec(3, 5) * 0x1E;
        func_02066630(arg0);
    } else {
        var_r4 = 0x7FFFFFFF;
        func_0206663c(arg0);
        func_02066520(arg0, 0);
    }
    func_ov002_021742d0(arg0 + 0x110, var_r4);
    M2C_FIELD(arg0, s8 *, 0xFC) = 1;
}
