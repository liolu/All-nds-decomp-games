#include "m2c.h"

s32 func_02049ffc();                /* extern */
M2C_UNK func_0204a27c();            /* extern */
s32 func_0204a2ec(); /* extern */
void *func_0204a408();                              /* extern */

s32 func_0204aef8(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r0_2;

    temp_r0 = func_02049ffc(arg0, arg2);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0204a27c(0, arg1);
    temp_r0_2 = func_0204a408();
    var_r0 =
        func_0204a2ec(0, 3, M2C_FIELD(temp_r0_2, s32 *, 0), M2C_FIELD(temp_r0_2, s32 *, 4), M2C_FIELD(temp_r0_2, s32 *, 0x10));
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
