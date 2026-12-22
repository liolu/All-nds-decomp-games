/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0202015c();       /* extern */
M2C_UNK func_0206d9c8();                         /* extern */
M2C_UNK func_0206d9f4();                            /* extern */

void func_020b1fa4(void) {
    s32 var_r4;

    func_0206d9f4();
    func_0202015c(0x33F0, 0x1F, 0x10);
    var_r4 = 0;
    do {
        func_0206d9c8(var_r4);
        var_r4 += 1;
    } while (var_r4 < 5);
}
