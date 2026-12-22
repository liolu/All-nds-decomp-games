/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201c8d4();                         /* extern */

void func_0201c950(s32 arg0) {
    u32 var_r4;

    if (arg0 == 0) {
        var_r4 = 0;
        do {
            func_0201c8d4(var_r4);
            var_r4 += 1;
        } while (var_r4 < 0xBU);
        return;
    }
    func_0201c8d4(0xAU);
    func_0201c8d4(0xBU);
}
