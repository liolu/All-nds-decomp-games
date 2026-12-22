#include "m2c.h"

M2C_UNK func_02051928();     /* extern */
M2C_UNK func_02051a1c();                            /* extern */

void func_020291cc(void *arg0, M2C_UNK arg1) {
    s32 var_r2;
    void *var_r2_2;

    if (M2C_FIELD(arg0, u8 *, 4) == 1) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    if (var_r2 == 0) {
        var_r2_2 = arg0;
        if (arg0 != NULL) {
            var_r2_2 = arg0 + 0x1A4;
        }
        func_02051928(arg0, arg1, var_r2_2);
        return;
    }
    func_02051a1c();
}
