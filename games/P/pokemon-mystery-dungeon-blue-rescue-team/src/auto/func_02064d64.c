/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02015f40();   /* extern */
M2C_UNK func_02064ec8();                            /* extern */

void func_02064d64(void) {
    s32 var_r4;

    func_02015f40(0, 1, 1);
    var_r4 = 0;
    do {
        func_02064ec8();
        var_r4 += 1;
    } while (var_r4 < 8);
}
