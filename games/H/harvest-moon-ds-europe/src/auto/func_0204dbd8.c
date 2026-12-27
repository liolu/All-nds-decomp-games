#include "m2c.h"

s32 func_020a0cec(M2C_UNK);                         /* extern */
s32 func_020bbf78(M2C_UNK);                         /* extern */
M2C_UNK func_020bbf94(M2C_UNK, u8);                 /* extern */

void func_0204dbd8(void) {
    s32 var_r0;

    if (func_020a0cec(0xB0) == 0) {
        return;
    }
    var_r0 = func_020bbf78(5) + 1;
    if (var_r0 >= 0x78) {
        var_r0 = 0;
    }
    func_020bbf94(5, (u8) var_r0);
}
