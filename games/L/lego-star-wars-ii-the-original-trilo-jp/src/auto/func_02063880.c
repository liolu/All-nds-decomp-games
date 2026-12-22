/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020d3800(); /* extern */
M2C_UNK func_020d3c1c();                     /* extern */
u32 func_020d3c34();                         /* extern */

u32 func_02063880(u8 *arg0) {
    u32 temp_r0;
    u32 var_r0;

    temp_r0 = (u32) (*arg0 << 0x1E) >> 0x1F;
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020d3800(0x20, 4, arg0 + 2, 5);
    func_020d3c1c(2);
    var_r0 = func_020d3c34(2);
    if (var_r0 == 0) {
        var_r0 = *arg0 | 2;
        *arg0  = (u8) var_r0;
    }
    return var_r0;
}
