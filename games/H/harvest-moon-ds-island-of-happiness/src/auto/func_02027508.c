#include "m2c.h"

M2C_UNK func_0201b364();                /* extern */
M2C_UNK func_02025960();            /* extern */
s32 func_020259d0();                /* extern */
void *func_02025aec();                              /* extern */
s32 func_02025b60();                /* extern */

s32 func_02027508(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r4;

    temp_r4 = func_02025aec();
    temp_r0 = func_02025b60(1, 0xB);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0201b364(M2C_FIELD(temp_r4, void **, 4) + 0x10, 4);
    if (M2C_FIELD(M2C_FIELD(temp_r4, void **, 4), s32 *, 0x10) == 0) {
        return 3;
    }
    func_02025960(0x13, arg0);
    var_r0 = func_020259d0(0x13, 0);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
