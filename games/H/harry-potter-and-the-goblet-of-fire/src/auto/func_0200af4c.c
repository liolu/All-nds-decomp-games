/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_0200af6c();                /* extern */
M2C_UNK func_0200b354();                            /* extern */
extern M2C_UNK func_0200b350;

s32 func_0200af4c(void) {
    s32 sp0;
    s32 var_r0;

    var_r0 = func_0200af6c(&func_0200b350, &sp0);
    if (var_r0 == 0) {
        func_0200b354();
        var_r0 = sp0;
    }
    return var_r0;
}
