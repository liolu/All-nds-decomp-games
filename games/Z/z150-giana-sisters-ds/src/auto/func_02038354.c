/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020380dc();                 /* extern */

u32 func_02038354(void *arg0) {
    u16 var_r4;
    u32 var_r0;

    var_r4 = 0;
    var_r0 = (u32) M2C_FIELD(arg0, u32 *, 0x40) >> 0xB;
    if (var_r0 != 0) {
        do {
            func_020380dc(arg0, var_r4);
            var_r4 += 1;
            var_r0 = (u32) M2C_FIELD(arg0, u32 *, 0x40) >> 0xB;
        } while ((u32) var_r4 < var_r0);
    }
    return var_r0;
}
