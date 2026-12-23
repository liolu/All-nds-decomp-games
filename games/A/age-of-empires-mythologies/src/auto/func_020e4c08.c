/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_020de45c();                                /* extern */
M2C_UNK func_020e477c();                    /* extern */
M2C_UNK func_020e49b8();                            /* extern */
M2C_UNK func_020e4b64();                            /* extern */
s32 func_020e4be4();                                /* extern */

s32 func_020e4c08(void) {
    u32 var_r2;

    func_020e49b8();
    if (func_020e4be4() != 0) {
        var_r2 = func_020de45c();
        if ((var_r2 == 0xFF) || (var_r2 > 0x63U)) {
            var_r2 = 0x63;
        }
        func_020e477c(8, 0xFFFF2D10 - var_r2);
        func_020e4b64();
        return 1;
    }
    return 0;
}
