#include "m2c.h"

s32 func_020a2934();                                /* extern */
M2C_UNK func_020a3524(s32, M2C_UNK, s32);           /* extern */

void func_020528cc(void *arg0, s32 arg1) {
    M2C_UNK *var_r4;

    if (M2C_FIELD(arg0, u8 *, 0) == 0) {
        return;
    }
    var_r4 = M2C_FIELD(arg0, M2C_UNK **, 4);
    func_020a3524(func_020a2934(), 0xB, arg1);
    if (var_r4 != NULL) {
        do {
            var_r4 = *var_r4;
        } while (var_r4 != NULL);
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
}
