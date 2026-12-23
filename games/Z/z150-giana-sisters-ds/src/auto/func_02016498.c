/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020160f0();                            /* extern */
s32 func_0201647c();                /* extern */
extern s32 data_0205dbb8;
extern M2C_UNK func_02016144;

s32 func_02016498(void) {
    s32 sp0;
    s32 var_r0;

    var_r0 = func_0201647c(&func_02016144, &sp0);
    if (var_r0 == 0) {
        data_0205dbb8 = 0xC;
        func_020160f0();
        data_0205dbb8 = 2;
        var_r0        = sp0;
    }
    return var_r0;
}
