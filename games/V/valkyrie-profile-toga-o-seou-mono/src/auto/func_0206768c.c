#include "m2c.h"

M2C_UNK func_020054ac(M2C_UNK);                     /* extern */
extern M2C_UNK data_020bd6e8;

void func_0206768c(s32 arg0) {
    s32 var_r0;

    M2C_FIELD(&data_020bd6e8, volatile s32 *, 0x2C) = arg0;
    do {
        func_020054ac(1);
        if (M2C_FIELD(&data_020bd6e8, volatile s32 *, 0x2C) == 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
    } while (var_r0 == 0);
}
