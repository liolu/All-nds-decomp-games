/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020a3350();                         /* extern */
M2C_UNK func_020bf504();                 /* extern */
s32 func_020bf520();                         /* extern */

void func_020444a4(void) {
    s32 var_r0;

    if (func_020a3350(0xB0) == 0) {
        return;
    }
    var_r0 = func_020bf520(5) + 1;
    if (var_r0 >= 0x78) {
        var_r0 = 0;
    }
    func_020bf504(5, (u8) var_r0);
}
