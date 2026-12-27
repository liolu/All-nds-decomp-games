#include "m2c.h"

s32 func_02093728(M2C_UNK);                         /* extern */
s32 func_020ae8c0(M2C_UNK);                         /* extern */
M2C_UNK func_020ae8dc(M2C_UNK, u8);                 /* extern */

void func_0203ca58(void) {
    s32 var_r0;

    if (func_02093728(0xb2) == 0) {
        return;
    }
    var_r0 = func_020ae8c0(5) + 1;
    if (var_r0 >= 0x78) {
        var_r0 = 0;
    }
    func_020ae8dc(5, (u8) var_r0);
}
