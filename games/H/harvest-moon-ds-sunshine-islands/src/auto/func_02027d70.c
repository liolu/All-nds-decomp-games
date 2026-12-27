#include "m2c.h"

M2C_UNK func_0201342c();                            /* extern */
M2C_UNK func_02017f08();                     /* extern */
M2C_UNK func_020183d4();                         /* extern */

void func_02027d70(M2C_UNK arg0) {
    s32 var_r4;

    func_0201342c();
    var_r4 = 0;
    *(s32 *) 0x04001000 &= ~0x10000;
    do {
        func_020183d4(var_r4);
        var_r4 += 1;
    } while (var_r4 < 3);
    func_02017f08(arg0);
}
