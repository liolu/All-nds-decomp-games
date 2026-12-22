/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02006b94(); /* extern */
M2C_UNK func_020614e4();           /* extern */

void func_02047de4(s32 arg0, s32 arg1, M2C_UNK arg2, s32 arg3) {
    s32 var_ip;
    s32 var_r3;

    var_r3 = arg3;
    if (var_r3 > 0x80) {
        var_r3 = 0x80;
    }
    if (arg1 >= 0x100) {
        var_ip = 3;
    } else {
        var_ip = 1;
    }
    func_020614e4(arg0 + 0x7B4, func_02006b94(arg1, arg2, var_r3, 0x80, var_ip), 0x50);
}
