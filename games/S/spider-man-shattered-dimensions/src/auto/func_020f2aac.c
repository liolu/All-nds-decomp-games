/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0210607c();                    /* extern */

void func_020f2aac(void *arg0) {
    s32 var_r1;
    s32 var_r2;

    var_r1 = 0;
    var_r2 = 0;
    do {
        if ((1 << var_r2) & ((u32) (M2C_FIELD(arg0, s32 *, 8) * 2) >> 0xC)) {
            var_r1 += 1;
        }
        var_r2 += 1;
    } while (var_r2 < 0x14);
    func_0210607c(0x64 * var_r1, 0x14);
}
