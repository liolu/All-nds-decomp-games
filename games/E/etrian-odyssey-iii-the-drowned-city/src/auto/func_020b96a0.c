/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020060d8();   /* extern */
M2C_UNK func_020358d4();       /* extern */
s32 func_020afc74();                             /* extern */

void func_020b96a0(M2C_UNK arg0) {
    s32 var_r5;

    var_r5 = 0;
    func_020060d8(arg0, 0, 8);
    do {
        if (func_020afc74((u16) (var_r5 + 0x640)) != 0) {
            func_020358d4(arg0, var_r5, 1);
        }
        var_r5 += 1;
    } while (var_r5 < 0x40);
}
