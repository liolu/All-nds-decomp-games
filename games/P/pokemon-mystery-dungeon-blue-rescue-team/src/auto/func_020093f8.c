/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_02009440();                /* extern */
M2C_UNK func_0200c0f4();       /* extern */

void func_020093f8(M2C_UNK arg0, s32 arg1) {
    s32 var_r5;

    var_r5 = 0;
    do {
        func_02009440(arg0, (var_r5 * 6) + arg1);
        var_r5 += 1;
    } while (var_r5 < 4);
    func_0200c0f4(arg0, arg1 + 0x18, 8);
}
