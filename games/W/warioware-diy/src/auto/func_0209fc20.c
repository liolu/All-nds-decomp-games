#include "m2c.h"

M2C_UNK func_02093df0();                /* extern */
M2C_UNK func_0209e060();            /* extern */
s32 func_0209e0d0();                /* extern */
void *func_0209e1ec();                              /* extern */
s32 func_0209e260();                /* extern */

s32 func_0209fc20(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r4;

    temp_r4 = func_0209e1ec();
    temp_r0 = func_0209e260(1, 0xB);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02093df0(M2C_FIELD(temp_r4, void **, 4) + 0x10, 4);
    if (M2C_FIELD(M2C_FIELD(temp_r4, void **, 4), s32 *, 0x10) == 0) {
        return 3;
    }
    func_0209e060(0x13, arg0);
    var_r0 = func_0209e0d0(0x13, 0);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
