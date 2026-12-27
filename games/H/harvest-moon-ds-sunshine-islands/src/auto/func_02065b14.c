#include "m2c.h"

M2C_UNK func_02065c6c();             /* extern */
s32 func_02065c8c();                                /* extern */
M2C_UNK func_0206663c();                      /* extern */
M2C_UNK func_ov002_02173320(); /* extern */

s32 func_02065b14(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK var_r1;

    if (func_02065c8c() == 0) {
        func_ov002_02173320(arg0 + 0xB4, 1, 1);
        func_0206663c(arg0);
        M2C_FIELD(arg0, s8 *, 0xFC) = 0;
        if (arg2 != 0) {
            var_r1 = 0x19;
        } else {
            var_r1 = 0x14;
        }
        func_02065c6c(arg0, var_r1);
    }
    return 0;
}
