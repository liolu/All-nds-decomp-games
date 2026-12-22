/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0202015c();       /* extern */
M2C_UNK func_020a3f04();                         /* extern */
M2C_UNK func_020a3f88();                         /* extern */

void func_020a3b78(void) {
    u16 var_r4;

    func_0202015c(0x2C82, 0, 0x40);
    var_r4 = 0;
    do {
        func_020a3f88(var_r4);
        func_020a3f04(var_r4);
        var_r4 += 1;
    } while ((u32) var_r4 < 4U);
}
