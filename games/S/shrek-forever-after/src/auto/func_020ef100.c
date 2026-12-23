/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020eed28();                            /* extern */
s32 func_020ef0a4(); /* extern */
extern M2C_UNK func_020eed7c;

s32 func_020ef100(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp0;
    s32 var_r0;

    var_r0 = func_020ef0a4(arg0, arg1, &func_020eed7c, &sp0);
    if (var_r0 == 0) {
        func_020eed28();
        var_r0 = sp0;
    }
    return var_r0;
}
