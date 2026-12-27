#include "m2c.h"

M2C_UNK func_020b4c80();            /* extern */
s32 func_020b4cf0();                /* extern */
void *func_020b4e0c();                              /* extern */
s32 func_020b4e80();                /* extern */
M2C_UNK func_020c5dd4();                /* extern */

s32 func_020b6840(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r4;

    temp_r4 = func_020b4e0c();
    temp_r0 = func_020b4e80(1, 0xB);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020c5dd4(M2C_FIELD(temp_r4, void **, 4) + 0x10, 4);
    if (M2C_FIELD(M2C_FIELD(temp_r4, void **, 4), s32 *, 0x10) == 0) {
        return 3;
    }
    func_020b4c80(0x13, arg0);
    var_r0 = func_020b4cf0(0x13, 0);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
