#include "m2c.h"

M2C_UNK func_02016ba8();                            /* extern */
M2C_UNK func_0201c198();                     /* extern */
M2C_UNK func_0201c7d4();                         /* extern */

void func_0203b1c0(M2C_UNK arg0) {
    s32 var_r4;

    func_02016ba8();
    var_r4 = 0;
    *(s32 *) 0x04001000 &= ~0x10000;
    do {
        func_0201c7d4(var_r4);
        var_r4 += 1;
    } while (var_r4 < 3);
    func_0201c198(arg0);
}
