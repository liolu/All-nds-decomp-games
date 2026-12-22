/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_0211aeb8();                              /* extern */
s32 func_0211aec8(); /* extern */
M2C_UNK func_0211b01c();            /* extern */
s32 func_0211b290();                /* extern */

s32 func_0211bd88(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r0_2;

    temp_r0 = func_0211b290(arg0, arg2);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0211b01c(0, arg1);
    temp_r0_2 = func_0211aeb8();
    var_r0 =
        func_0211aec8(0, 3, M2C_FIELD(temp_r0_2, s32 *, 0), M2C_FIELD(temp_r0_2, s32 *, 4), M2C_FIELD(temp_r0_2, s32 *, 0x10));
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
