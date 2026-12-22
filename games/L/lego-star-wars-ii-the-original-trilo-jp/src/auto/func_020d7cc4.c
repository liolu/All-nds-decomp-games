/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020cdf40();                /* extern */
M2C_UNK func_020d6658();            /* extern */
s32 func_020d66c8();                /* extern */
void *func_020d67e4();                              /* extern */
s32 func_020d6858();       /* extern */

s32 func_020d7cc4(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r4;

    temp_r4 = func_020d67e4();
    temp_r0 = func_020d6858(2, 9, 0xA);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020cdf40(M2C_FIELD(temp_r4, void **, 4) + 0xC, 4);
    if (M2C_FIELD(M2C_FIELD(temp_r4, void **, 4), s32 *, 0xC) == 0) {
        return 3;
    }
    func_020d6658(0x10, arg0);
    var_r0 = func_020d66c8(0x10, 0);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
