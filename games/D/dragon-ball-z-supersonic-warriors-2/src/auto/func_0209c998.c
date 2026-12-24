#include "m2c.h"

M2C_UNK func_020028f8(u32);                         /* extern */

void func_0209c998(u32 arg0) {
    u32 var_r0;

    var_r0 = arg0;
    if (var_r0 >= 0xFU) {
        var_r0 = 0;
    }
    func_020028f8(var_r0);
}
