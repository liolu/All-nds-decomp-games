/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020b2394();                         /* extern */
M2C_UNK func_020b2414();                         /* extern */

void func_020b1ff4(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_020b2394(var_r4);
        var_r4 += 1;
    } while (var_r4 < 4);
    func_020b2414(arg0 + 0x378);
}
