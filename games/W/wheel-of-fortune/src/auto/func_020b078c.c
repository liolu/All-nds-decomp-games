/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020b03e4();                            /* extern */
s32 func_020b0770();                /* extern */
extern s32 data_020e4b6c;
extern M2C_UNK func_020b0438;

s32 func_020b078c(void) {
    s32 sp0;
    s32 var_r0;

    var_r0 = func_020b0770(&func_020b0438, &sp0);
    if (var_r0 == 0) {
        data_020e4b6c = 0xC;
        func_020b03e4();
        data_020e4b6c = 2;
        var_r0        = sp0;
    }
    return var_r0;
}
