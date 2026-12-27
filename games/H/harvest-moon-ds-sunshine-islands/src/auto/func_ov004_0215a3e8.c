#include "m2c.h"

M2C_UNK func_ov004_0215a448();                      /* extern */

s32 func_ov004_0215a3e8(void *arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = 1;
    if (arg1 >= 0) {
        func_ov004_0215a448();
        if ((s32) ((M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **, 8), void **, 8), u16 *, 4) << 0xC) -
                   0x1000) >= arg1) {
            var_r4 = 0;
        }
    }
    return var_r4;
}
