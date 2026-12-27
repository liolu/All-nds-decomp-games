#include "m2c.h"

s32 func_0203e4a4();                             /* extern */
s32 func_0205ff18();                          /* extern */
M2C_UNK func_02060264();                      /* extern */
s32 func_02060288();                                /* extern */

void func_020601fc(void *arg0) {
    s32 temp_r0;
    s32 temp_r1;

    if (func_02060288() != 0) {
        if (func_0205ff18(arg0) == 0) {
            return;
        }
        func_02060264(arg0);
        return;
    }
    if (func_0203e4a4(M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x38)) != 0) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x10);
        if (temp_r1 != 0x7FFFFFFF) {
            temp_r0                      = temp_r1 - 1;
            M2C_FIELD(arg0, s32 *, 0x10) = temp_r0;
            if (temp_r0 <= 0) {
                M2C_FIELD(arg0, s32 *, 0x10) = 0;
            }
        }
    }
}
