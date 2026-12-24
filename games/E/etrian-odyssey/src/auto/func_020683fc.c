#include "m2c.h"

M2C_UNK func_02015274(M2C_UNK);                     /* extern */
M2C_UNK func_02036cec(s32, u16);                    /* extern */
M2C_UNK func_0204bcb8();                            /* extern */
s32 func_0206209c(M2C_UNK, M2C_UNK);                /* extern */
void *func_020664ac();                              /* extern */
s32 func_02070004(M2C_UNK);                         /* extern */
M2C_UNK func_020734fc(M2C_UNK, M2C_UNK);            /* extern */

s32 func_020683fc(void *arg0) {
    s32 var_r0;
    void *temp_r0;

    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        M2C_FIELD(arg0, s32 *, 0) = 2;
        func_02015274(0x3C);
    } else {
        if (func_02070004(1) != 0) {
            func_020734fc(0xCC, 0x78);
            var_r0 = 1;
        } else if (func_02070004(2) != 0) {
            temp_r0 = func_020664ac();
            if (M2C_FIELD(temp_r0, s32 *, 0xF0) == 1) {
                func_02036cec(func_0206209c(1, 0), M2C_FIELD(temp_r0, u16 *, 0));
                func_0204bcb8();
                func_020734fc(0xCA, 0x78);
            } else {
                func_020734fc(0xC9, 0x78);
            }
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        if (var_r0 != 0) {
            func_02015274(0x3C);
            M2C_FIELD(arg0, s32 *, 0) = 2;
        }
    }
    return 1;
}
