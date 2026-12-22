/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02039eb4();                         /* extern */
M2C_UNK func_020638c8();                            /* extern */
M2C_UNK func_02063d44();                            /* extern */

void func_02039e3c(void) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_02039eb4(var_r4);
        var_r4 += 1;
    } while (var_r4 < 0x28);
    func_020638c8();
    func_02063d44();
}
