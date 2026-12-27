/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020a465c();                         /* extern */
M2C_UNK func_020c0804();                 /* extern */
s32 func_020c0820();                         /* extern */

void func_02044a18(void) {
    s32 var_r0;

    if (func_020a465c(0xB0) == 0) {
        return;
    }
    var_r0 = func_020c0820(5) + 1;
    if (var_r0 >= 0x78) {
        var_r0 = 0;
    }
    func_020c0804(5, (u8) var_r0);
}
