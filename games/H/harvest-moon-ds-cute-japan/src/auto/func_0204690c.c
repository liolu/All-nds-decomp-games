/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020a7b08();                         /* extern */
M2C_UNK func_020c4e88();                 /* extern */
s32 func_020c4ea4();                         /* extern */

void func_0204690c(void) {
    s32 var_r0;

    if (func_020a7b08(0xB2) == 0) {
        return;
    }
    var_r0 = func_020c4ea4(5) + 1;
    if (var_r0 >= 0x78) {
        var_r0 = 0;
    }
    func_020c4e88(5, (u8) var_r0);
}
