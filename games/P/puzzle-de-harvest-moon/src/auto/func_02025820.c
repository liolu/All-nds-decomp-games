#include "m2c.h"

M2C_UNK func_02003b94(); /* extern */
extern M2C_UNK data_020653d4;
extern M2C_UNK data_0206c008;

s32 func_02025820(s32 arg0, u32 arg1) {
    M2C_UNK var_r1;

    if (arg1 < 0x20U) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_02003b94(&data_0206c008, var_r1, &data_020653d4, 0x20, arg1);
    return M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 8);
}
