#include "m2c.h"

M2C_UNK func_0202ea80();                            /* extern */
M2C_UNK func_0202eab4();                            /* extern */
M2C_UNK func_02030148();                            /* extern */
s32 func_02066434(s32);                             /* extern */
s32 func_0206648c();                                /* extern */
s32 *func_0206a67c();                               /* extern */
s32 func_0206ab70(s32, M2C_UNK);                    /* extern */
M2C_UNK func_0206cff4(s32, M2C_UNK);                /* extern */
M2C_UNK func_0206f5d8();                            /* extern */

s32 func_020683a8(s32 *arg0) {
    s32 temp_r0;

    func_02030148();
    func_0202ea80();
    func_0202eab4();
    func_0206f5d8();
    temp_r0 = func_02066434(*func_0206a67c());
    if (temp_r0 != 0) {
        func_0206cff4(temp_r0, 0xA);
    }
    if (func_0206ab70(func_0206648c(), 7) != 0) {
        *arg0 = 2;
    }
    return 1;
}
