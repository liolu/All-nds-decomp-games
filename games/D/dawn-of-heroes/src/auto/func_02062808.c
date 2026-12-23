/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_0205c1ac();                                /* extern */
M2C_UNK func_020622ec();                    /* extern */
M2C_UNK func_02062560();                            /* extern */
s32 func_020627e4();                                /* extern */
s32 func_02088c14();                                /* extern */

s32 func_02062808(void) {
    u32 var_r4;

    func_02062560();
    if (func_020627e4() != 0) {
        var_r4 = func_0205c1ac();
        if ((var_r4 == 0xFF) || (var_r4 > 0x63U)) {
            var_r4 = 0x63;
        }
        if (func_02088c14() == 0xB) {
            func_020622ec(9, 0xFFFF298C - var_r4);
        } else {
            func_020622ec(8, 0xFFFF2D10 - var_r4);
        }
        return 1;
    }
    return 0;
}
