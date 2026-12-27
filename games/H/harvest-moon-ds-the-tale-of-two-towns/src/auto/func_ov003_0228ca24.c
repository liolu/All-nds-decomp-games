/* compiler: dsi/1.1 -O1,p */
#include "m2c.h"

s32 func_ov003_02282734();                          /* extern */
u32 func_ov003_0228bcd8();                          /* extern */
M2C_UNK func_ov003_0228c56c();                      /* extern */
s32 func_ov003_0228c9ec();                          /* extern */
M2C_UNK func_ov003_02294bdc();          /* extern */

s32 func_ov003_0228ca24(void) {
    M2C_UNK var_r0;
    s32 var_r1;
    u32 var_r4;

    func_ov003_0228c56c();
    if (func_ov003_0228c9ec() != 0) {
        var_r4 = func_ov003_0228bcd8();
        if ((var_r4 == 0xFF) || (var_r4 > 0x63U)) {
            var_r4 = 0x63;
        }
        if (func_ov003_02282734() == 0xB) {
            var_r1 = 0xFFFF298C;
            var_r0 = 9;
        } else {
            var_r1 = 0xFFFF2D10;
            var_r0 = 8;
        }
        func_ov003_02294bdc(var_r0, var_r1 - var_r4);
        return 1;
    }
    return 0;
}
