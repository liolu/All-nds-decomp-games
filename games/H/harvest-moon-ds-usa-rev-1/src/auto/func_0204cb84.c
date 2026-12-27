#include "m2c.h"

s32 func_020abbd0(M2C_UNK);                         /* extern */
s32 func_020c6e54(M2C_UNK);                         /* extern */
M2C_UNK func_020c6e70(M2C_UNK, u8);                 /* extern */

void func_0204cb84(void) {
    s32 var_r0;

    if (func_020abbd0(0xB0) == 0) {
        return;
    }
    var_r0 = func_020c6e54(5) + 1;
    if (var_r0 >= 0x78) {
        var_r0 = 0;
    }
    func_020c6e70(5, (u8) var_r0);
}
