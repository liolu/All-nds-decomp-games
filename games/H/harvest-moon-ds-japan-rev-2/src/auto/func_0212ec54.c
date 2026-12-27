/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c3008();                         /* extern */
M2C_UNK func_0212ecfc();                      /* extern */

void func_0212ec54(void *arg0) {
    s32 var_r5;
    void *var_r4;

    var_r4 = arg0;
    var_r5 = 0;
    do {
        func_020c3008(M2C_FIELD(var_r4, s32 *, 0xC));
        var_r5 += 1;
        var_r4 += 0xC;
    } while (var_r5 < 0x40);
    func_0212ecfc(arg0);
}
