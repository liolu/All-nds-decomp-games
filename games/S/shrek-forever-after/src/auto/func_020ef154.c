/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020eed28();                            /* extern */
s32 func_020ef11c();                /* extern */
extern s32 data_0212722c;
extern M2C_UNK func_020eed7c;

s32 func_020ef154(void) {
    s32 sp0;
    s32 var_r0;

    var_r0 = func_020ef11c(&func_020eed7c, &sp0);
    if (var_r0 == 0) {
        data_0212722c = 0xC;
        func_020eed28();
        data_0212722c = 2;
        var_r0        = sp0;
    }
    return var_r0;
}
