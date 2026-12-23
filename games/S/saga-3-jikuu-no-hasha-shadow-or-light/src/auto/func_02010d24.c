/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0201097c();                            /* extern */
s32 func_02010d08();                /* extern */
extern s32 data_0210e958;
extern M2C_UNK func_020109d0;

s32 func_02010d24(void) {
    s32 sp0;
    s32 var_r0;

    var_r0 = func_02010d08(&func_020109d0, &sp0);
    if (var_r0 == 0) {
        data_0210e958 = 0xC;
        func_0201097c();
        data_0210e958 = 2;
        var_r0        = sp0;
    }
    return var_r0;
}
