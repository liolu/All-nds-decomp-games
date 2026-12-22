/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_0200b070(); /* extern */
M2C_UNK func_0200b354();                            /* extern */
extern M2C_UNK func_0200b350;

s32 func_0200b050(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp0;
    s32 var_r0;

    var_r0 = func_0200b070(arg0, arg1, &func_0200b350, &sp0);
    if (var_r0 == 0) {
        func_0200b354();
        var_r0 = sp0;
    }
    return var_r0;
}
