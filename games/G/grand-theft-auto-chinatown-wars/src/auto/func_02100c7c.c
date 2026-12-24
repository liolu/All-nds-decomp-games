/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021006d4();                    /* extern */
M2C_UNK func_02100948();                            /* extern */
M2C_UNK func_02100af4();                            /* extern */
s32 func_02100b74();                                /* extern */
u32 func_0210cae4();                                /* extern */

s32 func_02100c7c(void) {
    u32 var_r2;

    func_02100948();
    if (func_02100b74() != 0) {
        var_r2 = func_0210cae4();
        if ((var_r2 == 0xFF) || (var_r2 > 0x63U)) {
            var_r2 = 0x63;
        }
        func_021006d4(8, 0xFFFF2D10 - var_r2);
        func_02100af4();
        return 1;
    }
    return 0;
}
